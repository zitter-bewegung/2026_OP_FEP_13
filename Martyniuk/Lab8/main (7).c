#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 12
#define COLS 12

int* get_element_2d(int arr[][COLS], int rows, int cols, int r, int c) {
    if (arr == NULL || r < 0 || r >= rows || c < 0 || c >= cols) {
        return NULL;
    }
    return &arr[r][c];
}

int main() {
    srand((unsigned int)time(NULL));

    int matrix[ROWS][COLS];
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = rand() % 100;
        }
    }

    int r, c;
    printf("Введіть індекси рядка і стовпця (0..11): ");
    if (scanf("%d %d", &r, &c) != 2) {
        return 1;
    }

    int *ptr = get_element_2d(matrix, ROWS, COLS, r, c);
    if (ptr != NULL) {
        printf("Елемент [%d][%d] = %d (адреса: %p)\n", r, c, *ptr, (void*)ptr);
    } else {
        printf("Елемент відсутній (індекси [%d][%d] поза межами 12x12) -> повернуто NULL\n", r, c);
    }

    return 0;
}