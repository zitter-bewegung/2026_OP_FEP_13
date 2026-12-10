#include <stdio.h>
#include <string.h>
#define MAX_LINES 100
#define LEN 200

int utf8len(const char *s) {
    int n = 0;
    for (; *s; s++) {
        if (((unsigned char)*s & 0xC0) != 0x80) n++;
    }
    return n;
}
void reverseRange(char *s, int a, int b) {
    while (a < b) {
        char temp = s[a];
        s[a] = s[b];
        s[b] = temp;
        a = a + 1;
        b = b - 1;
    }
}
void reverse(char *s) {
    int len = (int)strlen(s);
    reverseRange(s, 0, len - 1);
    int i = 0;
    while (i < len) {
        if (((unsigned char)s[i] & 0xC0) == 0x80) {
            int j = i;
            while (j < len && ((unsigned char)s[j] & 0xC0) == 0x80) j++;
            reverseRange(s, i, j);
            i = j + 1;
        } else {
            i++;
        }
    }
}

int main(void) {
    char lines[MAX_LINES][LEN];
    int count = 0;
    int total = 0;

    FILE *fp = fopen("mfile.txt", "r");
    if (fp == NULL) {
        printf("Не вдалося відкрити mfile.txt\n");
        return 1;
    }

    while (count < MAX_LINES && fgets(lines[count], LEN, fp) != NULL) {
        lines[count][strcspn(lines[count], "\r\n")] = '\0';
        total = total + utf8len(lines[count]);
        count++;
    }
    fclose(fp);

    if (count == 0) {
        printf("Файл порожній\n");
        return 1;
    }

    printf("Вміст файлу:\n");
    for (int i = 0; i < count; i++) {
        printf("%s\n", lines[i]);
    }

    printf("\nКількість рядків: %d\n", count);
    printf("Середня кількість символів у рядку: %.2f\n", (double)total / count);

    FILE *out = fopen("xfile.txt", "w");
    if (out == NULL) {
        printf("Не вдалося створити xfile.txt\n");
        return 1;
    }

    printf("\nОбернений вміст (xfile.txt):\n");
    for (int i = count - 1; i >= 0; i--) {
        reverse(lines[i]);
        fprintf(out, "%s\n", lines[i]);
        printf("%s\n", lines[i]);
    }
    fclose(out);

    return 0;
}