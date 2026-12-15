#pragma once

#include <QString>
#include <QDate>

#include "category.h"
#include "reminder.h"

class Task
{
private:
    QString title;
    QString description;

    int priority;
    QDate deadline;
    bool completed;

    Category category;
    Reminder reminder;

public:
    Task();

    void setTitle(const QString &title);
    void setDescription(const QString &description);
    void setPriority(int priority);
    void setDeadline(const QDate &deadline);
    void setCategory(const Category &category);
    void setReminder(const Reminder &reminder);

    void markCompleted();

    QString getTitle() const;
    QString getDescription() const;

    int getPriority() const;

    QDate getDeadline() const;

    bool isCompleted() const;

    Category getCategory() const;
    Reminder getReminder() const;
};