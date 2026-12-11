#include <stdio.h>

int sumRec(int a);

int main(void) {
    int n;

    printf("Введіть ваш порядковий номер: ");
    if (scanf("%d", &n) != 1) {
        printf("Ви ввели не число!\n");
        return 1;
    }

    if (n < 1) {
        printf("Номер має бути додатним цілим числом!\n");
        return 1;
    }

    if (n > 100) {
        printf("Номер має бути не більше 100!\n");
        return 1;
    }

    int sum = sumRec(n);
    printf("Сума чисел від %d до 100 = %d\n", n, sum);

    return 0;
}

int sumRec(int a) {
    if (a > 100) {
        return 0;
    }
    return a + sumRec(a + 1);
}