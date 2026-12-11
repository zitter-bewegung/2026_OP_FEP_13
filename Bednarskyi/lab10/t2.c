#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int* p = (int*)malloc(2 * sizeof(int));
    if (p == NULL) {
        return NULL;
    }
    p[0] = x;
    p[1] = y;
    return p;
}

int main(void) {
    int* point = toPoint(7, 15);
    if (point == NULL) {
        printf("Memory error\n");
        return 1;
    }
    printf("Point: (%d, %d)\n", point[0], point[1]);
    printf("Pointer: %p\n", (void*)point);
    free(point);
    return 0;
}