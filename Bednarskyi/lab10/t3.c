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

double divide(double a, double b) {
    return a / b;
}

double (*ops[])(double, double) = { add, sub, mul, divide };

int main(void) {
    double a, b;
    char op;
    int idx = -1;

    printf("Enter expression (e.g. 1.28+3.14): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("Input error\n");
        return 1;
    }

    if (op == '+') idx = 0;
    else if (op == '-') idx = 1;
    else if (op == '*') idx = 2;
    else if (op == '/') idx = 3;

    if (idx == -1) {
        printf("Unknown operator\n");
        return 1;
    }
    if (idx == 3 && b == 0) {
        printf("Division by zero\n");
        return 1;
    }

    printf("Result: %g\n", ops[idx](a, b));
    return 0;
}