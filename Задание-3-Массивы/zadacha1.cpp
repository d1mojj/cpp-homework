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

    cout << "Массив: ";
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % 100;
        cout << arr[i] << " ";
    }
    cout << "\n";

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    cout << "Минимальный элемент: " << min << "\n";
    cout << "Максимальный элемент: " << max << "\n";

    return 0;
}
