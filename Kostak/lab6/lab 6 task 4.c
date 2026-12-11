#include <stdio.h>

int main(void) {
    int n;
    float x, sum = 0.0f, min = 0.0f, max = 0.0f;

    do {
        printf("Введіть ціле число від 7 до 12: ");
        scanf("%d", &n);
    } while (n < 7 || n > 12);

    for (int i = 1; i <= n; i++) {
        printf("Введіть дійсне число %d: ", i);
        scanf("%f", &x);

        sum += x;

        if (i == 1) {
            min = x;
            max = x;
            continue;
        }

        if (x < min) {
            min = x;
        }
        if (x > max) {
            max = x;
        }
    }

    printf("Сума = %.2f\n", sum);
    printf("Середнє арифметичне = %.2f\n", sum / n);
    printf("Мінімальне = %.2f\n", min);
    printf("Максимальне = %.2f\n", max);

    return 0;
}