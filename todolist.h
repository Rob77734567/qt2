#pragma once

#include <QList>

#include "task.h"

class TodoList
{
private:
    QList<Task> tasks;

public:
    void addTask(const Task &task);
    void removeTask(int index);
    void completeTask(int index);

    const QList<Task> &getTasks() const;

    int getCompletedCount() const;
};