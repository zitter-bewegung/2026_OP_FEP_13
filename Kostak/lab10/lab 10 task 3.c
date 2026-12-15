#include <stdio.h>

static const double FLAG = 1488.1488;

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mult(double a, double b) { return a * b; }
double div_op(double a, double b) {
    if (b == 0.0) return FLAG;
    return a / b;
}

double empt(double a, double b) {
    (void)a;
    (void)b;
    printf("Така операція не доступна\n");
    return FLAG;
}

int main(void) {
    double (*operations[6])(double, double) = {
        mult,   // '*' (ASCII 42, індекс 0)
        add,    // '+' (ASCII 43, індекс 1)
        empt,   // ',' (ASCII 44, індекс 2)
        sub,    // '-' (ASCII 45, індекс 3)
        empt,   // '.' (ASCII 46, індекс 4)
        div_op  // '/' (ASCII 47, індекс 5)
    };

    double n1, n2;
    char c;

    if (scanf("%lf %c %lf", &n1, &c, &n2) != 3) {
        printf("Помилка формату вводу\n");
        return 0;
    }

    int index = c - '*';
    if (index >= 0 && index < 6) {
        double res = operations[index](n1, n2);
        if (res == FLAG) {
            empt(n1, n2);
        } else {
            printf("Ваш результат: %.3lf\n", res);
        }
    } else {
        empt(n1, n2);
    }

    return 0;
}