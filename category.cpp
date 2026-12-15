#include "category.h"

Category::Category()
{
}

Category::Category(const QString &name)
    : name(name)
{
}

void Category::setName(const QString &name)
{
    this->name = name;
}

void Category::setColorName(const QString &colorName)
{
    this->colorName = colorName;
}

QString Category::getName() const
{
    return name;
}

QString Category::getColorName() const
{
    return colorName;
}