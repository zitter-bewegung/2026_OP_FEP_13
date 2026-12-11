#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int *point = (int*)malloc(2 * sizeof(int));
    if (point == NULL)
        return NULL;
    point[0] = x;
    point[1] = y;
    return point;
}

int main(void) {
    int *p = toPoint(3, 7);
    if (p == NULL) {
        printf("Помилка виділення пам'яті\n");
        return 1;
    }
    printf("Точка: (%d, %d)\n", p[0], p[1]);
    printf("Вказівник на точку: %p\n", (void*)p);

    free(p);
    p = NULL;
    return 0;
}
