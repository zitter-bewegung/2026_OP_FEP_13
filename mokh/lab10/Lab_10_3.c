#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double div_num(double a, double b) {
    if (b == 0)
    {
        printf("Помилка: ділення на нуль!\n");
        return 0;
    }
    return a / b;
}

int main()
{
#ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
#endif

    double (*operations[4])(double, double) = { add, sub, mul, div_num };

    double num1, num2;
    char op;

    printf("Введіть вираз (наприклад, 1.28+3.14): ");
    if (scanf("%lf %c %lf", &num1, &op, &num2) != 3)
    {
        printf("Неправильний формат вводу!\n");
        return 1;
    }

    int index = -1;
    if (op == '+') index = 0;
    else if (op == '-') index = 1;
    else if (op == '*') index = 2;
    else if (op == '/') index = 3;

    if (index != -1)
    {
        double result = operations[index](num1, num2);
        printf("Результат: %.2lf\n", result);
    }
    else
    {
        printf("Невідомий оператор: %c\n", op);
    }

    return 0;
}
