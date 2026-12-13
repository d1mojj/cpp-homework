#include <iostream>
using namespace std;

bool isLeapYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}

int daysFromStart(int day, int month, int year)
{
    int daysInMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    int days = 0;

    for (int y = 1; y < year; y++)
    {
        if (isLeapYear(y))
        {
            days += 366;
        }
        else
        {
            days += 365;
        }
    }

    for (int m = 1; m < month; m++)
    {
        days += daysInMonth[m - 1];
        if (m == 2 && isLeapYear(year))
        {
            days += 1;
        }
    }

    days += day;

    return days;
}

int daysBetween(int day1, int month1, int year1, int day2, int month2, int year2)
{
    int result = daysFromStart(day2, month2, year2) - daysFromStart(day1, month1, year1);

    if (result < 0)
    {
        result = -result;
    }

    return result;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    int d1, m1, y1, d2, m2, y2;

    cout << "Первая дата (день месяц год): ";
    cin >> d1 >> m1 >> y1;
    cout << "Вторая дата (день месяц год): ";
    cin >> d2 >> m2 >> y2;

    cout << "Разница: " << daysBetween(d1, m1, y1, d2, m2, y2) << " дней\n";

    return 0;
}
