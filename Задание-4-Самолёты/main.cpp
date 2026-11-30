#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int tank[2] = { 300, 1000 };
    int extraTank[2] = { 0, 100 };

    int maxWeight[2][3] = {
        { 750, 1500, 2000 },
        { 1000, 2000, 3000 }
    };

    int fuelPerKm[2][3] = {
        { 1, 4, 7 },
        { 2, 4, 6 }
    };

    int plane;
    cout << "Выберите самолет (1 или 2): ";
    cin >> plane;

    if (plane != 1 && plane != 2)
    {
        cout << "Ошибка! Такого самолета нет.\n";
        return 0;
    }

    int p = plane - 1;

    int distanceAB, distanceBC, weight;
    cout << "Расстояние от A до B (км): ";
    cin >> distanceAB;
    cout << "Расстояние от B до C (км): ";
    cin >> distanceBC;
    cout << "Вес груза (кг): ";
    cin >> weight;

    int rate = 0;
    for (int i = 0; i < 3; i++)
    {
        if (weight <= maxWeight[p][i])
        {
            rate = fuelPerKm[p][i];
            break;
        }
    }

    if (rate == 0)
    {
        cout << "Самолет не поднимет такой груз. Полет невозможен.\n";
        return 0;
    }

    int needAB = distanceAB * rate;
    int needBC = distanceBC * rate;

    if (needAB > tank[p] + extraTank[p])
    {
        cout << "Не хватит топлива долететь от A до B. Полет невозможен.\n";
        return 0;
    }

    int extraLeft = extraTank[p] - needAB;
    int mainLeft = tank[p];

    if (extraLeft < 0)
    {
        mainLeft = tank[p] + extraLeft;
        extraLeft = 0;
    }

    if (needBC > tank[p] + extraLeft)
    {
        cout << "Не хватит топлива долететь от B до C. Полет невозможен.\n";
        return 0;
    }

    int refuel = needBC - mainLeft - extraLeft;

    if (refuel < 0)
    {
        refuel = 0;
    }

    cout << "Расход топлива: " << rate << " л/км\n";
    cout << "Нужно дозаправить в точке B: " << refuel << " л\n";

    return 0;
}
