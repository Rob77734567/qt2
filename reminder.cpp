#include "reminder.h"

Reminder::Reminder()
    : enabled(false)
{
}

void Reminder::setRemindAt(const QDateTime &dateTime)
{
    remindAt = dateTime;
}

void Reminder::enable()
{
    enabled = true;
}

void Reminder::disable()
{
    enabled = false;
}

QDateTime Reminder::getRemindAt() const
{
    return remindAt;
}

bool Reminder::isEnabled() const
{
    return enabled;
}