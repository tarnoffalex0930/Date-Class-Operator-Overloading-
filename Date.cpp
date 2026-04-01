#include "Date.h"

// Constructor
Date::Date(int m, int d, int y)
{
    month = m;
    day = d;
    year = y;
}

// Leap year
bool Date::isLeapYear(int y) const
{
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

// Days in month
int Date::daysInMonth(int m, int y) const
{
    int days[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };

    if (m == 2 && isLeapYear(y))
        return 29;

    return days[m];
}

// Increment
void Date::incrementDay()
{
    day++;
    if (day > daysInMonth(month, year))
    {
        day = 1;
        month++;
        if (month > 12)
        {
            month = 1;
            year++;
        }
    }
}

// Decrement
void Date::decrementDay()
{
    day--;
    if (day < 1)
    {
        month--;
        if (month < 1)
        {
            month = 12;
            year--;
        }
        day = daysInMonth(month, year);
    }
}

// Prefix ++
Date& Date::operator++()
{
    incrementDay();
    return *this;
}

// Postfix ++
Date Date::operator++(int)
{
    Date temp = *this;
    incrementDay();
    return temp;
}

// Prefix --
Date& Date::operator--()
{
    decrementDay();
    return *this;
}

// Postfix --
Date Date::operator--(int)
{
    Date temp = *this;
    decrementDay();
    return temp;
}

// Convert to days
int Date::toDays() const
{
    int total = day;

    for (int y = 0; y < year; y++)
        total += isLeapYear(y) ? 366 : 365;

    for (int m = 1; m < month; m++)
        total += daysInMonth(m, year);

    return total;
}

// Subtraction
int Date::operator-(const Date& other) const
{
    return toDays() - other.toDays();
}

// Output <<
ostream& operator<<(ostream& out, const Date& d)
{
    out << d.month << "/" << d.day << "/" << d.year;
    return out;
}

// Input
istream& operator>>(istream& in, Date& d)
{
    int m, day, y;
    char slash1, slash2;

    cout << "Enter date (MM/DD/YYYY): ";
    in >> m >> slash1 >> day >> slash2 >> y;

    if (slash1 != '/' || slash2 != '/')
    {
        cout << "Invalid format. Use MM/DD/YYYY\n";
        return in;
    }

    d = Date(m, day, y);
    return in;
}