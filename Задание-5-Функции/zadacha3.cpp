#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void countElements(int arr[], int size)
{
    int positive = 0;
    int negative = 0;
    int zero = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            positive++;
        }
        else if (arr[i] < 0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
    }

    cout << "Положительных: " << positive << "\n";
    cout << "Отрицательных: " << negative << "\n";
    cout << "Нулевых: " << zero << "\n";
}

int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    const int SIZE = 15;
    int arr[SIZE];

    cout << "Массив: ";
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % 11 - 5;
        cout << arr[i] << " ";
    }
    cout << "\n";

    countElements(arr, SIZE);

    return 0;
}
