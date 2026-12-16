#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double f(double x)
{
    return exp(x);
}

double midpoint(double (*func)(double), double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += func(a + i * h + h / 2);
    }

    return sum * h;
}

double trapezoid(double (*func)(double), double a, double b, int n)
{
    double h = (b - a) / n;
    double sum = (func(a) + func(b)) / 2;

    for (int i = 1; i < n; i++)
    {
        sum += func(a + i * h);
    }

    return sum * h;
}

double simpson(double (*func)(double), double a, double b, int n)
{
    if (n % 2 != 0)
    {
        cout << "Количество отрезков должно быть четным\n";
        return 0;
    }

    double h = (b - a) / n;
    double sum = func(a) + func(b);

    for (int i = 1; i < n; i++)
    {
        double x = a + i * h;
        if (i % 2 != 0)
        {
            sum += 4 * func(x);
        }
        else
        {
            sum += 2 * func(x);
        }
    }

    return sum * h / 3;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    const int N = 5;
    int nValues[N] = { 4, 8, 16, 32, 64 };
    double a = 0;
    double b = 1;
    double exact = exp(1.0) - 1;

    double errMid[N];
    double errTrap[N];
    double errSimp[N];
    double valMid[N];
    double valTrap[N];
    double valSimp[N];

    for (int i = 0; i < N; i++)
    {
        valMid[i] = midpoint(f, a, b, nValues[i]);
        valTrap[i] = trapezoid(f, a, b, nValues[i]);
        valSimp[i] = simpson(f, a, b, nValues[i]);

        errMid[i] = fabs(exact - valMid[i]);
        errTrap[i] = fabs(exact - valTrap[i]);
        errSimp[i] = fabs(exact - valSimp[i]);
    }

    cout << "Интеграл e^x на [0; 1], точное значение I = e - 1 = " << fixed << setprecision(15) << exact << "\n\n";

    cout << "Значения интеграла\n";
    cout << setw(5) << "n" << " | " << setw(12) << "Средние" << " | " << setw(12) << "Трапеции" << " | " << setw(12) << "Симпсон" << "\n";
    cout << string(52, '-') << "\n";
    for (int i = 0; i < N; i++)
    {
        cout << setw(5) << nValues[i] << " | " << setprecision(8)
            << setw(12) << valMid[i] << " | " << setw(12) << valTrap[i] << " | " << setw(12) << valSimp[i] << "\n";
    }

    cout << "\nПогрешности E = |I_точн - I_числ| и отношения Ratio = E(n) / E(2n)\n";
    cout << setw(5) << "n" << " | "
        << setw(12) << "E средние" << " | " << setw(7) << "Ratio" << " | "
        << setw(12) << "E трапеции" << " | " << setw(7) << "Ratio" << " | "
        << setw(12) << "E Симпсон" << " | " << setw(7) << "Ratio" << "\n";
    cout << string(87, '-') << "\n";

    for (int i = 0; i < N; i++)
    {
        cout << setw(5) << nValues[i] << " | " << scientific << setprecision(4) << setw(12) << errMid[i] << " | ";
        if (i < N - 1)
        {
            cout << fixed << setprecision(3) << setw(7) << errMid[i] / errMid[i + 1];
        }
        else
        {
            cout << setw(7) << "-";
        }

        cout << " | " << scientific << setprecision(4) << setw(12) << errTrap[i] << " | ";
        if (i < N - 1)
        {
            cout << fixed << setprecision(3) << setw(7) << errTrap[i] / errTrap[i + 1];
        }
        else
        {
            cout << setw(7) << "-";
        }

        cout << " | " << scientific << setprecision(4) << setw(12) << errSimp[i] << " | ";
        if (i < N - 1)
        {
            cout << fixed << setprecision(3) << setw(7) << errSimp[i] / errSimp[i + 1];
        }
        else
        {
            cout << setw(7) << "-";
        }

        cout << "\n";
    }

    cout << "\nВывод: при удвоении n погрешность средних прямоугольников и трапеций падает примерно в 4 раза (порядок 2),\n";
    cout << "а погрешность метода Симпсона примерно в 16 раз (порядок 4).\n";

    return 0;
}
