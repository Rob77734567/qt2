#pragma once

#include <QDateTime>

class Reminder
{
private:
    QDateTime remindAt;
    bool enabled;

public:
    Reminder();

    void setRemindAt(const QDateTime &dateTime);

    void enable();
    void disable();

    QDateTime getRemindAt() const;
    bool isEnabled() const;
};