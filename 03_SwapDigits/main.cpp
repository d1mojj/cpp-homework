#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int number;
    cout << "Введите четырехзначное число: ";
    cin >> number;

    if (number < 1000 || number > 9999)
    {
        cout << "Ошибка! Число не четырехзначное.\n";
        return 0;
    }

    int d1 = number / 1000;
    int d2 = number / 100 % 10;
    int d3 = number / 10 % 10;
    int d4 = number % 10;

    cout << "Результат: " << d2 << d1 << d4 << d3 << "\n";

    return 0;
}
