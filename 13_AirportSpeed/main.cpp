#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    double distance;
    double time;

    cout << "Расстояние до аэропорта (км): ";
    cin >> distance;
    cout << "За сколько часов нужно доехать: ";
    cin >> time;

    double speed = distance / time;

    cout << "Нужно ехать со скоростью " << speed << " км/ч\n";

    return 0;
}
