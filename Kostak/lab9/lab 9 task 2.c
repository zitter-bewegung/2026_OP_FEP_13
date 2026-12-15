#include <stdio.h>
#include <string.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "");

    char text[512];
    char words[100][128];
    int word_count = 0;

    printf("Введіть прислів'я або афоризм (7+ слів) одним рядком:\n");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 1;
    }
    text[strcspn(text, "\r\n")] = '\0';

    char *token = strtok(text, " \t");
    while (token != NULL && word_count < 100) {
        strcpy(words[word_count], token);
        word_count++;
        token = strtok(NULL, " \t");
    }

    if (word_count < 7) {
        printf("Увага: введено %d слів (потрібно 7+). Виводжу те, що є:\n", word_count);
    }

    printf("\nСлова у зворотному порядку символів:\n");
    for (int i = 0; i < word_count; i++) {
        char chars[128][4];
        int char_count = 0;
        int len = (int)strlen(words[i]);
        int k = 0;

        while (k < len && char_count < 128) {
            unsigned char c = (unsigned char)words[i][k];
            int bytes = 1;
            if ((c & 0xE0) == 0xC0 && k + 1 < len) bytes = 2;
            else if ((c & 0xF0) == 0xE0 && k + 2 < len) bytes = 3;
            else if ((c & 0xF8) == 0xF0 && k + 3 < len) bytes = 4;

            memcpy(chars[char_count], &words[i][k], (size_t)bytes);
            chars[char_count][bytes] = '\0';
            char_count++;
            k += bytes;
        }

        for (int m = char_count - 1; m >= 0; m--) {
            printf("%s", chars[m]);
        }
        printf("\n");
    }

    return 0;
}