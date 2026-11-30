#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int number;
    cout << "Введите шестизначное число: ";
    cin >> number;

    if (number < 100000 || number > 999999)
    {
        cout << "Ошибка! Число не шестизначное.\n";
        return 0;
    }

    int d1 = number / 100000;
    int d2 = number / 10000 % 10;
    int d3 = number / 1000 % 10;
    int d4 = number / 100 % 10;
    int d5 = number / 10 % 10;
    int d6 = number % 10;

    if (d1 + d2 + d3 == d4 + d5 + d6)
    {
        cout << "Число счастливое!\n";
    }
    else
    {
        cout << "Число не счастливое.\n";
    }

    return 0;
}
