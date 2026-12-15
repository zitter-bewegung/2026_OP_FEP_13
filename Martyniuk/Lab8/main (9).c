#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 20

void find_min_max_sum(const int *arr, int size, int *min_val, int *max_val, int *sum_minmax) {
    if (arr == NULL || size <= 0 || min_val == NULL || max_val == NULL || sum_minmax == NULL) {
        return;
    }

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    *min_val = min;
    *max_val = max;
    *sum_minmax = min + max;
}

int main() {
    srand((unsigned int)time(NULL));

    int arr[SIZE];
    printf("Масив з %d випадкових чисел [0...99]:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100;
        printf("%d ", arr[i]);
    }
    printf("\n");

    int min_val, max_val, sum_minmax;
    find_min_max_sum(arr, SIZE, &min_val, &max_val, &sum_minmax);

    printf("Мінімальний елемент: %d\n", min_val);
    printf("Максимальний елемент: %d\n", max_val);
    printf("Сума мінімального і максимального елементів: %d\n", sum_minmax);

    return 0;
}