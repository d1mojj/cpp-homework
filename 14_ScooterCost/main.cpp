#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int startHours, startMinutes, startSeconds;
    int endHours, endMinutes, endSeconds;

    cout << "Время начала (часы минуты секунды): ";
    cin >> startHours >> startMinutes >> startSeconds;
    cout << "Время окончания (часы минуты секунды): ";
    cin >> endHours >> endMinutes >> endSeconds;

    int start = startHours * 3600 + startMinutes * 60 + startSeconds;
    int end = endHours * 3600 + endMinutes * 60 + endSeconds;
    int seconds = end - start;

    double cost = seconds / 60.0 * 2;

    cout << "Поездка длилась " << seconds / 60 << " мин " << seconds % 60 << " сек\n";
    cout << "Стоимость поездки: " << cost << " грн\n";

    return 0;
}
