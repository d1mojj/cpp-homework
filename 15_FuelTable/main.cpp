#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    double distance;
    double consumption;
    double price92, price95, price98;

    cout << "Расстояние (км): ";
    cin >> distance;
    cout << "Расход бензина на 100 км (л): ";
    cin >> consumption;
    cout << "Цена бензина А-92 за литр: ";
    cin >> price92;
    cout << "Цена бензина А-95 за литр: ";
    cin >> price95;
    cout << "Цена бензина А-98 за литр: ";
    cin >> price98;

    double liters = distance * consumption / 100;

    cout << "\nНужно бензина: " << liters << " л\n\n";
    cout << "Бензин\tЦена за литр\tСтоимость поездки\n";
    cout << "А-92\t" << price92 << "\t\t" << liters * price92 << "\n";
    cout << "А-95\t" << price95 << "\t\t" << liters * price95 << "\n";
    cout << "А-98\t" << price98 << "\t\t" << liters * price98 << "\n";

    return 0;
}
