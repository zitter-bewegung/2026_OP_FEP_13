#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10

int* get_element_1d(int *arr, int size, int index) {
    if (arr == NULL || index < 0 || index >= size) {
        return NULL;
    }
    return &arr[index];
}

int main() {
    srand((unsigned int)time(NULL));

    int arr[SIZE];
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100;
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    int idx;
    printf("\nВведіть індекс (0..%d): ", SIZE - 1);
    if (scanf("%d", &idx) != 1) {
        return 1;
    }

    int *ptr = get_element_1d(arr, SIZE, idx);
    if (ptr != NULL) {
        printf("Елемент за індексом %d має значення %d (адреса: %p)\n", idx, *ptr, (void*)ptr);
    } else {
        printf("Елемент відсутній (некоректний індекс %d) -> повернуто NULL\n", idx);
    }

    return 0;
}