#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

int length(char *str)
{
    int i = 0;
    while (*str != '\0')
    {
        i++;
        str++;
    }
    return i;
}

int main()
{
    #ifdef _WIN32
        SetConsoleCP(65001);
        SetConsoleOutputCP(65001);
    #endif

    char line[] = "Hello, word!";
    printf("Довжина стрічки: %d\n", length(line));

    return 0;
}