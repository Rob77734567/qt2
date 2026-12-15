#include <QCoreApplication>
#include <QTextStream>
#include <QString>
#include <QDate>
#include <QDateTime>

#include "todolist.h"

QString priorityToString(int priority)
{
    if (priority == 1)
        return "Low";

    if (priority == 2)
        return "Medium";

    if (priority == 3)
        return "High";

    return "Unknown";
}

void printTasks(const TodoList &todoList, QTextStream &out)
{
    const QList<Task> &tasks = todoList.getTasks();

    if (tasks.isEmpty())
    {
        out << "\nTask list is empty.\n";
        return;
    }

    out << "\n===== TASK LIST =====\n";

    for (int i = 0; i < tasks.size(); i++)
    {
        const Task &task = tasks[i];

        out << "\nTask #" << i + 1 << "\n";
        out << "Title: " << task.getTitle() << "\n";
        out << "Description: " << task.getDescription() << "\n";
        out << "Category: " << task.getCategory().getName() << "\n";
        out << "Priority: "
            << priorityToString(task.getPriority()) << "\n";

        out << "Deadline: "
            << task.getDeadline().toString("dd.MM.yyyy") << "\n";

        out << "Completed: "
            << (task.isCompleted() ? "Yes" : "No") << "\n";

        if (task.getReminder().isEnabled())
        {
            out << "Reminder: "
                << task.getReminder()
                       .getRemindAt()
                       .toString("dd.MM.yyyy HH:mm")
                << "\n";
        }
        else
        {
            out << "Reminder: disabled\n";
        }
    }

    out << "\n=====================\n";
}

void addTask(TodoList &todoList,
             QTextStream &in,
             QTextStream &out)
{
    Task task;

    out << "\nTitle: ";
    out.flush();

    QString title = in.readLine();
    task.setTitle(title);

    out << "Description: ";
    out.flush();

    QString description = in.readLine();
    task.setDescription(description);

    out << "Category: ";
    out.flush();

    QString categoryName = in.readLine();

    Category category(categoryName);
    task.setCategory(category);

    out << "Priority (1 - Low, 2 - Medium, 3 - High): ";
    out.flush();

    int priority = in.readLine().toInt();

    if (priority < 1 || priority > 3)
    {
        priority = 1;
    }

    task.setPriority(priority);

    out << "Deadline (dd.MM.yyyy): ";
    out.flush();

    QString deadlineText = in.readLine();

    QDate deadline =
        QDate::fromString(deadlineText, "dd.MM.yyyy");

    task.setDeadline(deadline);

    out << "Add reminder? (y/n): ";
    out.flush();

    QString reminderAnswer = in.readLine();

    Reminder reminder;

    if (reminderAnswer.toLower() == "y")
    {
        out << "Reminder date and time "
               "(dd.MM.yyyy HH:mm): ";
        out.flush();

        QString reminderText = in.readLine();

        QDateTime reminderDateTime =
            QDateTime::fromString(
                reminderText,
                "dd.MM.yyyy HH:mm"
            );

        reminder.setRemindAt(reminderDateTime);
        reminder.enable();
    }

    task.setReminder(reminder);

    todoList.addTask(task);

    out << "\nTask added successfully.\n";
}

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QTextStream in(stdin);
    QTextStream out(stdout);

    TodoList todoList;

    while (true)
    {
        out << "\n===== TO-DO APPLICATION =====\n";
        out << "1. Show tasks\n";
        out << "2. Add task\n";
        out << "3. Complete task\n";
        out << "4. Delete task\n";
        out << "5. Show statistics\n";
        out << "0. Exit\n";
        out << "Choose: ";
        out.flush();

        QString command = in.readLine();

        if (command == "1")
        {
            printTasks(todoList, out);
        }
        else if (command == "2")
        {
            addTask(todoList, in, out);
        }
        else if (command == "3")
        {
            printTasks(todoList, out);

            out << "Task number: ";
            out.flush();

            int index = in.readLine().toInt() - 1;

            if (index >= 0 &&
                index < todoList.getTasks().size())
            {
                todoList.completeTask(index);
                out << "Task completed.\n";
            }
            else
            {
                out << "Incorrect task number.\n";
            }
        }
        else if (command == "4")
        {
            printTasks(todoList, out);

            out << "Task number: ";
            out.flush();

            int index = in.readLine().toInt() - 1;

            if (index >= 0 &&
                index < todoList.getTasks().size())
            {
                todoList.removeTask(index);
                out << "Task deleted.\n";
            }
            else
            {
                out << "Incorrect task number.\n";
            }
        }
        else if (command == "5")
        {
            int allTasks = todoList.getTasks().size();
            int completed =
                todoList.getCompletedCount();

            out << "\nAll tasks: "
                << allTasks << "\n";

            out << "Completed: "
                << completed << "\n";

            out << "Active: "
                << allTasks - completed << "\n";
        }
        else if (command == "0")
        {
            out << "Program closed.\n";
            break;
        }
        else
        {
            out << "Unknown command.\n";
        }
    }

    return 0;
}