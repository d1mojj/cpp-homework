#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    const int SIZE = 10;
    int arr[SIZE];
    int from, to;

    cout << "Введите начало диапазона: ";
    cin >> from;
    cout << "Введите конец диапазона: ";
    cin >> to;

    if (from > to)
    {
        cout << "Ошибка! Начало больше конца.\n";
        return 0;
    }

    cout << "Массив: ";
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % (to - from + 1) + from;
        cout << arr[i] << " ";
    }
    cout << "\n";

    int limit;
    cout << "Введите число: ";
    cin >> limit;

    int sum = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] < limit)
        {
            sum += arr[i];
        }
    }

    cout << "Сумма элементов меньше " << limit << ": " << sum << "\n";

    return 0;
}
