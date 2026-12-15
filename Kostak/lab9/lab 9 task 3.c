#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>

typedef struct {
    int number;
    char surname[100];
    char name[100];
} Member;

static int count_utf8_chars(const char *s) {
    int count = 0;
    int len = (int)strlen(s);
    int k = 0;

    while (k < len) {
        unsigned char c = (unsigned char)s[k];
        int bytes = 1;
        if ((c & 0xE0) == 0xC0 && k + 1 < len) bytes = 2;
        else if ((c & 0xF0) == 0xE0 && k + 2 < len) bytes = 3;
        else if ((c & 0xF8) == 0xF0 && k + 3 < len) bytes = 4;
        count++;
        k += bytes;
    }
    return count;
}

int main(void) {
#ifdef _WIN32
    system("chcp 65001 > nul");
#endif
    setlocale(LC_ALL, "C.UTF-8");

    Member list[100];
    int order[100];
    int n = 0;
    char line[256];

    printf("Введіть список учасників (10+ рядків) у форматі: Номер Прізвище Ім'я\n");
    printf("Порожній рядок після 10+ записів завершує ввід:\n");

    while (n < 100) {
        printf("[%d]: ", n + 1);
        if (fgets(line, sizeof(line), stdin) == NULL) {
            break;
        }
        line[strcspn(line, "\r\n")] = '\0';

        if (strlen(line) == 0) {
            if (n >= 10) break;
            printf("Потрібно щонайменше 10 учасників (зараз %d).\n", n);
            continue;
        }

        if (sscanf(line, "%d %99s %99s", &list[n].number, list[n].surname, list[n].name) == 3) {
            order[n] = n;
            n++;
        } else {
            printf("Формат: Номер Прізвище Ім'я (наприклад: 1 Коваленко Олег)\n");
        }
    }

    if (n == 0) {
        return 0;
    }

    int unique_names = 0;
    int total_surname_chars = 0;

    for (int i = 0; i < n; i++) {
        total_surname_chars += count_utf8_chars(list[i].surname);

        int seen = 0;
        for (int j = 0; j < i; j++) {
            if (strcmp(list[i].name, list[j].name) == 0) {
                seen = 1;
                break;
            }
        }
        if (!seen) {
            unique_names++;
        }
    }

    double avg_surname_len = (double)total_surname_chars / n;

    printf("\nКількість різних імен: %d\n", unique_names);
    printf("Середня довжина прізвищ: %.2f\n", avg_surname_len);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            int a = order[j];
            int b = order[j + 1];
            int cmp = strcmp(list[a].name, list[b].name);
            if (cmp == 0) {
                cmp = strcmp(list[a].surname, list[b].surname);
            }
            if (cmp > 0) {
                order[j] = b;
                order[j + 1] = a;
            }
        }
    }

    printf("\nВідсортований список (Номер Ім'я Прізвище):\n");
    for (int i = 0; i < n; i++) {
        const Member *m = &list[order[i]];
        printf("%d %s %s\n", m->number, m->name, m->surname);
    }

    return 0;
}