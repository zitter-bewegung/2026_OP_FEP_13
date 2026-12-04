/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
// Чотири базові арифметичні функції
double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double div_op(double a, double b) {
if (b == 0) {
printf("Помилка: ділення на нуль!\n");
return 0;
}
return a / b;
}

int main(void) {
// Масив вказівників на 4 арифметичні функції
double (*operations[4])(double, double) = { add, sub, mul, div_op };
double num1, num2;
char op;

printf("Введіть вираз (наприклад, 1.28+3.14): ");
if (scanf("%lf %c %lf", &num1, &op, &num2) != 3) {
    // Якщо ввели без пробілів (1.28+3.14)
    scanf("%lf%c%lf", &num1, &op, &num2);
}

double result = 0;
int valid = 1;

// Виклики функцій з масиву за індексом в залежності від оператора
switch (op) {
    case '+': result = operations[0](num1, num2); break;
    case '-': result = operations[1](num1, num2); break;
    case '*': result = operations[2](num1, num2); break;
    case '/': result = operations[3](num1, num2); break;
    default: 
        printf("Невідомий оператор!\n"); 
        valid = 0;
        break;
}

if (valid) {
    printf("Результат: %.2lf %c %.2lf = %.4lf\n", num1, op, num2, result);
}

return 0;
}