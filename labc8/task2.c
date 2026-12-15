#include <stdio.h>
#include <stdlib.h>

int* search1(int a[10], int i) {
    if (i < 0 || i >= 10)
        return NULL;

    return &a[i];
}

int* search2(int a[12][12], int i, int j) {
    if (i < 0 || i >= 12 || j < 0 || j >= 12)
        return NULL;

    return &a[i][j];
}

int main() {
    int a[10] = {1,2,3,4,5,6,7,8,9,10};
    int b[12][12] = {0};
    int i, j;
    int *p;

    printf("Введіть індекс одномірного масиву: ");
    scanf("%d", &i);

    p = search1(a, i);

    if (p != NULL)
        printf("Елемент = %d\n", *p);
    else
        printf("Елемент відсутній\n");

    printf("Введіть два індекси: ");
    scanf("%d %d", &i, &j);

    p = search2(b, i, j);

    if (p != NULL)
        printf("Елемент = %d\n", *p);
    else
        printf("Елемент відсутній\n");

    return 0;
}

