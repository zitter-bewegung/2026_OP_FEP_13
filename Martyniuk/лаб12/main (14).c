#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINES 1000
#define MAX_LEN 512

static void reverse_str(char *s) {
    size_t len = strlen(s);
    for (size_t i = 0, j = len > 0 ? len - 1 : 0; i < j; i++, j--) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }
}

int main(void) {
    FILE *in = fopen("mfile.txt", "r");
    if (in == NULL) {
        perror("Не вдалося відкрити mfile.txt для читання");
        return 1;
    }

    char lines[MAX_LINES][MAX_LEN];
    int line_count = 0;
    size_t total_chars = 0;
    char buf[MAX_LEN];

    printf("--- Вміст файлу mfile.txt ---\n");
    while (line_count < MAX_LINES && fgets(buf, sizeof(buf), in) != NULL) {
        printf("%s", buf);

        /* Прибираємо символ нового рядка для коректного підрахунку довжини та реверсу */
        size_t len = strlen(buf);
        if (len > 0 && buf[len - 1] == '\n') {
            buf[len - 1] = '\0';
            len--;
        }

        strcpy(lines[line_count], buf);
        total_chars += len;
        line_count++;
    }

    if (ferror(in)) {
        perror("Помилка під час читання mfile.txt");
        fclose(in);
        return 1;
    }
    fclose(in);

    if (line_count == 0) {
        printf("\nФайл mfile.txt порожній.\n");
        return 0;
    }

    double avg_chars = (double)total_chars / line_count;
    printf("\n--- Статистика ---\n");
    printf("Кількість стрічок: %d\n", line_count);
    printf("Середня кількість символів у стрічці: %.2f\n", avg_chars);

    FILE *out = fopen("xfile.txt", "w");
    if (out == NULL) {
        perror("Не вдалося відкрити xfile.txt для запису");
        return 1;
    }

    for (int i = line_count - 1; i >= 0; i--) {
        char rev[MAX_LEN];
        strcpy(rev, lines[i]);
        reverse_str(rev);

        if (fprintf(out, "%s\n", rev) < 0) {
            perror("Помилка запису у xfile.txt");
            fclose(out);
            return 1;
        }
    }

    if (fclose(out) != 0) {
        perror("Помилка закриття xfile.txt");
        return 1;
    }

    printf("Обернений вміст записано у файл xfile.txt.\n");
    return 0;
}