#include <stdio.h>

int suma(int n) {
    if (n > 100)
        return 0;

    return n + suma(n + 1);
}

int main() {
    int n;

    printf("Введіть номер в журналі: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        printf("Неправильне число");
    else
        printf("Suma = %d", suma(n));

    return 0;
}
