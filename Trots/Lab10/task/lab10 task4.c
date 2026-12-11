#include <stdio.h>

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

double (*operations[])(double, double) = { add, sub, mul, divide };

int main(void) {
    char line[100];
    double a, b;
    char op;
    int idx;

    printf("Введіть вираз (наприклад 1.28+3.14): ");
    if (!fgets(line, sizeof(line), stdin))
        return 1;

    if (sscanf(line, " %lf %c %lf", &a, &op, &b) != 3) {
        printf("Невірний формат вводу\n");
        return 1;
    }

    switch (op) {
        case '+': idx = 0; break;
        case '-': idx = 1; break;
        case '*': idx = 2; break;
        case '/': idx = 3; break;
        default:
            printf("Невідома операція '%c'\n", op);
            return 1;
    }

    if (idx == 3 && b == 0) {
        printf("Помилка: ділення на нуль\n");
        return 1;
    }

    printf("%g %c %g = %g\n", a, op, b, (*operations[idx])(a, b));
    return 0;
}
