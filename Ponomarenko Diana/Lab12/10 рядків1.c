#include <stdio.h>
#include <string.h>

#define MAX_LINES 100

int main(void) {
    char line[200];
    int count = 0;

    FILE *fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        printf("Не вдалося створити файл\n");
        return 1;
    }

    printf("Вводьте рядки (порожній рядок - кінець):\n");
    while (count < MAX_LINES && fgets(line, sizeof(line), stdin) != NULL) {
        line[strcspn(line, "\r\n")] = '\0'; 
        if (line[0] == '\0') break;
        fprintf(fp, "%s\n", line);
        count++;
    }

    fclose(fp);

    printf("Записано рядків: %d\n", count);
    if (count < 10) {
        printf("Увага: потрібно ввести 10 і більше рядків\n");
    }

    return 0;
}