#include <stdio.h>
#include <math.h>

double f(double x, double N, double A);
double bisection(double a, double b, double eps, double N, double A);

int main(void) {
    double N, A;
    double a = -100.0, b = 100.0;
    double eps = 0.001;

    printf("Введіть ваш порядковий номер (N): ");
    if (scanf("%lf", &N) != 1 || N == 0.0) {
        printf("Некоректне значення N!\n");
        return 1;
    }

    printf("Введіть ваш вік (A): ");
    if (scanf("%lf", &A) != 1) {
        printf("Некоректне значення A!\n");
        return 1;
    }

    double fa = f(a, N, A);
    double fb = f(b, N, A);

    if (fa * fb > 0.0) {
        printf("На інтервалі [%.0f; %.0f] функція не змінює знак (корінь поза межами інтервалу).\n", a, b);
        return 1;
    }

    double x = bisection(a, b, eps, N, A);
    printf("Розв'язок рівняння %.0f*x + %.0f = 0: x = %.4f\n", N, A, x);

    return 0;
}

double f(double x, double N, double A) {
    return N * x + A;
}

double bisection(double a, double b, double eps, double N, double A) {
    double c;
    while ((b - a) >= eps) {
        c = (a + b) / 2.0;
        double fc = f(c, N, A);

        if (fc == 0.0) {
            return c;
        }

        if (f(a, N, A) * fc <= 0.0) {
            b = c;
        } else {
            a = c;
        }
    }
    return (a + b) / 2.0;
}