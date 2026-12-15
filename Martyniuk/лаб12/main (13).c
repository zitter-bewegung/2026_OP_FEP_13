#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 256

int main(void) {
    FILE *fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        perror("Помилка відкриття mfile.txt для запису");
        return 1;
    }

    int n = 0;
    printf("Введіть кількість стрічок (не менше 10): ");
    if (scanf("%d", &n) != 1 || n < 10) {
        printf("Помилка: потрібно ввести ціле число >= 10.\n");
        fclose(fp);
        return 1;
    }

    /* Очищаємо буфер stdin після scanf */
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}

    char buffer[MAX_LEN];
    printf("Введіть %d стрічок:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Стрічка %d: ", i + 1);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            if (ferror(fp)) {
                perror("Помилка вводу");
            }
            break;
        }
        if (fputs(buffer, fp) == EOF) {
            perror("Помилка запису у mfile.txt");
            fclose(fp);
            return 1;
        }
    }

    if (fclose(fp) != 0) {
        perror("Помилка закриття mfile.txt");
        return 1;
    }

    printf("Дані успішно записано у файл mfile.txt.\n");
    return 0;
}