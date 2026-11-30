#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

double average(int arr[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return (double)sum / size;
}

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

    cout << "Среднее арифметическое: " << average(arr, SIZE) << "\n";

    return 0;
}
