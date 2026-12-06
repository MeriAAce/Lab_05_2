#include <cmath>
#include "Functions.h"

void S(const double x, const double eps, int& n, double& s)
{
    n = 0;
    double a = 1;
    s = a;
    do {
        n++;
        A(x, n, a);
        s += a;
    } while (abs(a) >= eps);
}

void A(const double x, const int n, double& a)
{
    double R = -x * x / ((2.0 * n) * (2.0 * n + 1.0));
    a *= R;
}