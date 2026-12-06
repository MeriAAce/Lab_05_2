// Lab_05_2.cpp
// Ацедонська Марія Зорянівна
// Лабораторна робота № 5.2
// Обчислення суми ряду Тейлора за допомогою функцій.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>
#include "Functions.h"

using namespace std;

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(12) << "sin(x)/x" << " |"
        << setw(10) << "S" << " |"
        << setw(5) << "n" << " |"
        << endl;
    cout << "-------------------------------------------------" << endl;

    x = xp;
    while (x <= xk + dx * 1e-9)
    {
        S(x, eps, n, s);
        double control = (x == 0.0) ? 1.0 : sin(x) / x;

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(12) << setprecision(5) << control << " |"
            << setw(10) << setprecision(5) << s << " |"
            << setw(5) << n << " |"
            << endl;

        x += dx;
    }
    cout << "-------------------------------------------------" << endl;
    return 0;
}

