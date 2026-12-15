#include <stdio.h>
#include <stdlib.h>

void i_input(int *ptr) {
    if (scanf("%d", ptr) != 1) {
        while (getchar() != '\n');
        printf("\nПОМИЛКАААААА!!! введіть число ще раз: ");
        i_input(ptr);
        return;
    }
}

int* toPoint(int x, int y) {
    int *pp = (int*)malloc(2 * sizeof(int));
    if (pp == NULL) {
        printf("Помилка виділення пам'яті\n");
        exit(1);
    }
    pp[0] = x;
    pp[1] = y;
    return pp;
}

int main(void) {
    int tmpx, tmpy, *p;
    printf("Введіть x та y: ");
    i_input(&tmpx);
    i_input(&tmpy);

    p = toPoint(tmpx, tmpy);
    printf("Координати точки (%d, %d)\n", p[0], p[1]);
    printf("Вказівник (адреса) на точку: %p\n", (void*)p);

    free(p);
    p = NULL;
    return 0;
}