#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#include <stdlib.h>

int* toPoint(int x, int y)
{
    int* p = (int*)malloc(2 * sizeof(int));

    if (p == NULL)
        return NULL;

    p[0] = x;
    p[1] = y;

    return p;
}

int main()
{
    #ifdef _WIN32
        SetConsoleCP(65001);
        SetConsoleOutputCP(65001);
    #endif

    int* point = toPoint(5, 15);

    if (point != NULL)
    {
        printf("Координати точки: (%d, %d)\n", point[0], point[1]);

        printf("Адреса точки в пам'яті (вказівник): %p\n", (void*)point);

        free(point);
    }

    return 0;
}