#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    int num[30];
    char surname[30][30];
    char name[30][30];

    printf("Скільки людей у списку (10+): ");
    scanf("%d", &n);

    printf("Вводьте у форматі: Номер Прізвище Ім'я\n");
    for (int i = 0; i < n; i++) {
        scanf("%d %s %s", &num[i], surname[i], name[i]);
    }

    int unique = 0;
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < i; j++) {
            if (strcmp(name[i], name[j]) == 0) {
                found = 1;
                break;
            }
        }
        if (!found) unique++;
    }


    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += strlen(surname[i]);
    }
    float avg = (float)sum / n;

    printf("\nРізних імен: %d\n", unique);
    printf("Середня довжина прізвищ: %.2f\n", avg);

    int idx[30];
    for (int i = 0; i < n; i++) idx[i] = i;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(name[idx[j]], name[idx[j + 1]]) > 0) {
                int tmp = idx[j];
                idx[j] = idx[j + 1];
                idx[j + 1] = tmp;
            }
        }
    }

    printf("\nСписок в алфавітному порядку:\n");
    for (int i = 0; i < n; i++) {
        int k = idx[i];
        printf("%d %s %s\n", num[k], name[k], surname[k]);
    }
    return 0;
}