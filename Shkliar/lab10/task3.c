#include <stdio.h>
#include <windows.h>

double add(double a, double b) { 
    return a + b; }
double sub(double a, double b) { 
    return a - b; }
double multi(double a, double b) { 
    return a * b; }
double divide(double a, double b) { 
    return a / b; }

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double (*znaki[])(double, double) = { add, sub, multi, divide };

    double a, b;
    char znak;

    printf("Вираз: ");
    scanf("%lf %c %lf", &a, &znak, &b);

    int i;

    switch (znak) {
    case '+': i = 0; 
        break;
    case '-': i = 1; 
        break;
    case '*': i = 2; 
        break;
    case '/': i = 3; 
        break;
    default:
        printf("Неправильний запис\n");
    return 0;
    }

    printf("Результат: %0.2lf\n", znaki[i](a, b));

    return 0; }