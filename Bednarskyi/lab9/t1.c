#include <stdio.h>
#include <string.h>

int main(void) {
    char str[200];
    char words[30][50];
    int count = 0;

    printf("Введіть прислів'я (7+ слів): ");
    fgets(str, 200, stdin);
    str[strcspn(str, "\n")] = '\0';

    char* token = strtok(str, " ");
    while (token != NULL) {
        strcpy(words[count], token);
        count++;
        token = strtok(NULL, " ");
    }

    for (int i = 0; i < count; i++) {
        int len = strlen(words[i]);
        for (int j = len - 1; j >= 0; j--) {
            printf("%c", words[i][j]);
        }
        printf("\n");
    }
    return 0;
}