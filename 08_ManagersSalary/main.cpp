#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    const int COUNT = 3;
    double sales[COUNT];
    double salary[COUNT];

    for (int i = 0; i < COUNT; i++)
    {
        cout << "Продажи менеджера " << i + 1 << " ($): ";
        cin >> sales[i];
    }

    for (int i = 0; i < COUNT; i++)
    {
        double percent;

        if (sales[i] < 500)
        {
            percent = 3;
        }
        else if (sales[i] <= 1000)
        {
            percent = 5;
        }
        else
        {
            percent = 8;
        }

        salary[i] = 200 + sales[i] * percent / 100;
    }

    int best = 0;
    for (int i = 1; i < COUNT; i++)
    {
        if (sales[i] > sales[best])
        {
            best = i;
        }
    }

    salary[best] += 200;

    cout << "\nИтоги:\n";
    for (int i = 0; i < COUNT; i++)
    {
        cout << "Менеджер " << i + 1 << ": зарплата " << salary[i] << "$";
        if (i == best)
        {
            cout << " (лучший, премия 200$)";
        }
        cout << "\n";
    }

    return 0;
}
