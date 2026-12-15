#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int* arl = malloc(2 * sizeof(int));
    if (arl == NULL){
        return NULL;
    }
    arl[0] = x;
    arl[1] = y;
    return arl;
}

int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    int* point = toPoint(x, y);
    if (point == NULL){
        printf("Помилка виділення комірки пам'яті\n");
        return 1;
    }
    printf("%d %d\n %p\n", point[0], point[1], point);
    free(point);
    return 0;
}