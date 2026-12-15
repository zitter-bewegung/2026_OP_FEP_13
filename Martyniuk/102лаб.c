#include <stdio.h>
#include <stdlib.h>


int* toPoint(int x, int y) {
    int *point = (int*)malloc(2 * sizeof(int));
    if (point == NULL) {
        printf("Помилка виділення пам'яті!\n");
        exit(1);
    }
    point[0] = x;
    point[1] = y; 
    return point;
}

int main() {
    int x = 10, y = 25;

    
    int *pt = toPoint(x, y);

    
    printf("Координати точки: (%d, %d)\n", pt[0], pt[1]);
    printf("Вказівник на точку (адреса): %p\n", (void*)pt);

    
    free(pt);
    pt = NULL; 

    return 0;
}