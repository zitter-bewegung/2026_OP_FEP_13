#include <stdio.h>

double add(double a, double b) {
    return a + b;
}
double sub(double a, double b) {
    return a - b;
}
double mult(double a, double b) {
    return a * b;
}
double div(double a, double b) {
    if (b == 0) {
        printf("Error: division by zero\n");
        return 0;
    }
    return a / b;
}
int main() {
    double a, b;
    char ca;
    double (*ops[4])(double, double) = {add, sub, mult, div};
    scanf("%lf %c %lf", &a, &ca, &b);
    switch(ca){
        case '+':
            printf("%lf\n", ops[0](a, b));
            break;
        case '-':
            printf("%lf\n", ops[1](a, b));
            break;
        case '*':
            printf("%lf\n", ops[2](a, b));
            break;
        case '/':
            printf("%lf\n", ops[3](a, b));
            break;
        default:
            printf("Error: unknown operator\n");
            break;
    }
    return 0;
}