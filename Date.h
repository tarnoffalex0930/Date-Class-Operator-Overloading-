#ifndef DATE_H
#define DATE_H

#include <iostream>
using namespace std;

class Date
{
private:
    int month, day, year;

    bool isLeapYear(int y) const;
    int daysInMonth(int m, int y) const;
    void incrementDay();
    void decrementDay();
    int toDays() const;

public:
    Date(int m = 1, int d = 1, int y = 2000);

    // Operators
    Date& operator++();      // Prefix
    Date operator++(int);    // Postfix

    Date& operator--();      // Prefix
    Date operator--(int);    // Postfix

    int operator-(const Date& other) const;

    friend ostream& operator<<(ostream& out, const Date& d);
    friend istream& operator>>(istream& in, Date& d);
};

#endif