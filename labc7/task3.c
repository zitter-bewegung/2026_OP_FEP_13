#include <stdio.h>

double f(double x, int n, int a) {
    return n * x + a;
}

int main() {
    int n, a;
    double l = -100, r = 100, m;

    printf("Введіть номер: ");
    scanf("%d", &n);

    printf("Введіть вік: ");
    scanf("%d", &a);

    if (n <= 0 || f(l, n, a) * f(r, n, a) > 0) {
        printf("Розв'язок не знайдено");
        return 0;
    }

    while (r - l > 0.001) {
        m = (l + r) / 2;

        if (f(l, n, a) * f(m, n, a) <= 0)
            r = m;
        else
            l = m;
    }

    printf("x = %.3lf", (l + r) / 2);

    return 0;
}
