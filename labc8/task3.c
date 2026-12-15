#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void search(int a[20]) {
    int min = a[0];
    int max = a[0];

    for (int i = 1; i < 20; i++) {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];
    }

    printf("Min = %d\n", min);
    printf("Max = %d\n", max);
    printf("Suma = %d\n", min + max);
}

int main() {
    int a[20];

    srand(time(NULL));

    for (int i = 0; i < 20; i++) {
        a[i] = rand() % 100;
        printf("%d ", a[i]);
    }

    printf("\n");

    search(a);

    return 0;
}
