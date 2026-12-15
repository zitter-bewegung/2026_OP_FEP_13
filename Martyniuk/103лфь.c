#include <stdio.h>

double add(double a, double b) {
    return a + b;
}

double sub(double a, double b) {
    return a - b;
}

double mul(double a, double b) {
    return a * b;
}

double div_op(double a, double b) {
    if (b == 0.0) {
        printf("Помилка: ділення на нуль!\n");
        return 0.0;
    }
    return a / b;
}

int main() {
    double (*operations[4])(double, double) = {add, sub, mul, div_op};

    double num1, num2;
    char op;

    printf("Введіть вираз (наприклад 1.28+3.14): ");
    if (scanf("%lf %c %lf", &num1, &op, &num2) != 3) {
        printf("Некоректний формат вводу!\n");
        return 1;
    }

    int index = -1;
    switch (op) {
        case '+':
            index = 0;
            break;
        case '-':
            index = 1;
            break;
        case '*':
            index = 2;
            break;
        case '/':
            index = 3;
            break;
        default:
            printf("Невідомий оператор: %c\n", op);
            return 1;
    }

    if (op == '/' && num2 == 0.0) {
        return 1;
    }

    double result = operations[index](num1, num2);
    printf("Результат: %.2lf\n", result);

    return 0;
}