#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int number;
    int max;

    cout << "Введите число 1: ";
    cin >> max;

    for (int i = 2; i <= 7; i++)
    {
        cout << "Введите число " << i << ": ";
        cin >> number;

        if (number > max)
        {
            max = number;
        }
    }

    cout << "Максимальное число: " << max << "\n";

    return 0;
}
