#pragma once

#include <QString>

class Category
{
private:
    QString name;
    QString colorName;

public:
    Category();
    Category(const QString &name);

    void setName(const QString &name);
    void setColorName(const QString &colorName);

    QString getName() const;
    QString getColorName() const;
};