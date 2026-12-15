#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int* toPoint(int x, int y)
{
    int *point = (int*)malloc(2 * sizeof(int));

    if (point != NULL)
    {
        point[0] = x;
        point[1] = y;
    }

    return point;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    int x, y;

    printf("Координата x: ");
    scanf("%d", &x);

    printf("Координата y: ");
    scanf("%d", &y);

    int *p = toPoint(x, y);

    if (p == NULL)
    {
        printf("Помилка виділення пам'яті\n");
        return 1;
    }

    printf("Point: (%d, %d)\n", p[0], p[1]);
    printf("Pointer: %p\n", (void*)p);

    free(p);

    return 0;
}