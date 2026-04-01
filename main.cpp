#include "Date.h"

int main()
{
    Date d1(12, 31, 2024);

    cout << "Original: " << d1 << endl;

    cout << "Postfix ++: " << d1++ << endl;
    cout << "After: " << d1 << endl;

    cout << "Prefix ++: " << ++d1 << endl;

    cout << "Postfix --: " << d1-- << endl;
    cout << "After: " << d1 << endl;

    cout << "Prefix --: " << --d1 << endl;

    Date d2(1, 1, 2025);
    cout << "Difference: " << (d2 - d1) << " days" << endl;

    // User input
    Date inputDate;
    cin >> inputDate;

    cout << "You entered: " << inputDate << endl;

    // Show next day
    inputDate++;
    cout << "Next day: " << inputDate << endl;

    return 0;
}