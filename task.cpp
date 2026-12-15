#include "task.h"

Task::Task()
    : priority(1),
      completed(false)
{
}

void Task::setTitle(const QString &title)
{
    this->title = title;
}

void Task::setDescription(const QString &description)
{
    this->description = description;
}

void Task::setPriority(int priority)
{
    this->priority = priority;
}

void Task::setDeadline(const QDate &deadline)
{
    this->deadline = deadline;
}

void Task::setCategory(const Category &category)
{
    this->category = category;
}

void Task::setReminder(const Reminder &reminder)
{
    this->reminder = reminder;
}

void Task::markCompleted()
{
    completed = true;
}

QString Task::getTitle() const
{
    return title;
}

QString Task::getDescription() const
{
    return description;
}

int Task::getPriority() const
{
    return priority;
}

QDate Task::getDeadline() const
{
    return deadline;
}

bool Task::isCompleted() const
{
    return completed;
}

Category Task::getCategory() const
{
    return category;
}

Reminder Task::getReminder() const
{
    return reminder;
}