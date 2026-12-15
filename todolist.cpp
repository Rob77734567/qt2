#include "todolist.h"

void TodoList::addTask(const Task &task)
{
    tasks.append(task);
}

void TodoList::removeTask(int index)
{
    if (index >= 0 && index < tasks.size())
    {
        tasks.removeAt(index);
    }
}

void TodoList::completeTask(int index)
{
    if (index >= 0 && index < tasks.size())
    {
        tasks[index].markCompleted();
    }
}

const QList<Task> &TodoList::getTasks() const
{
    return tasks;
}

int TodoList::getCompletedCount() const
{
    int count = 0;

    for (const Task &task : tasks)
    {
        if (task.isCompleted())
        {
            count++;
        }
    }

    return count;
}