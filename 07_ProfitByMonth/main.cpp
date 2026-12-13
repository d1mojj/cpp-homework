#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    const int MONTHS = 12;
    int profit[MONTHS];

    for (int i = 0; i < MONTHS; i++)
    {
        cout << "Прибыль за месяц " << i + 1 << ": ";
        cin >> profit[i];
    }

    int start, end;
    cout << "С какого месяца искать: ";
    cin >> start;
    cout << "По какой месяц искать: ";
    cin >> end;

    if (start < 1 || end > 12 || start > end)
    {
        cout << "Ошибка! Неверный диапазон.\n";
        return 0;
    }

    int maxMonth = start - 1;
    int minMonth = start - 1;

    for (int i = start - 1; i < end; i++)
    {
        if (profit[i] > profit[maxMonth])
        {
            maxMonth = i;
        }
        if (profit[i] < profit[minMonth])
        {
            minMonth = i;
        }
    }

    cout << "Максимальная прибыль в месяце " << maxMonth + 1 << ": " << profit[maxMonth] << "\n";
    cout << "Минимальная прибыль в месяце " << minMonth + 1 << ": " << profit[minMonth] << "\n";

    return 0;
}
