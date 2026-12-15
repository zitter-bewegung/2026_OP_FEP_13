#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define N 10
#define MAXLEN 100

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char line[MAXLEN];
    FILE *fp = fopen("mfile.txt", "w");

    if (fp == NULL)
    {
        printf("Не вдалося відкрити файл!\n");
        return 1;
    }

    for (int i = 0; i < N; i++)
    {
        printf("Рядок %d: ", i + 1);
 
        fgets(line, MAXLEN, stdin);

        fprintf(fp, "%s", line);
    }

    fclose(fp);

    printf("Готово! Рядки записано у файл mfile.txt\n");

    return 0;
}