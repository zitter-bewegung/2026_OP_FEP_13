#include <stdio.h>
#include <string.h>

#define N 7

struct Player {
    char surname[30];
    char name[30];
    float height;
    float weight;
    int age;
    char hairColor[20];
};


void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    
    struct Player team[N] = {0};

    
    for (int i = 0; i < N; i++) {
        printf("Гравець #%d:\n", i + 1);

        printf("Прізвище: ");
        scanf(" %29s", team[i].surname);

        printf("Ім'я: ");
        scanf(" %29s", team[i].name);

        printf("Зріст (см): ");
        while (scanf("%f", &team[i].height) != 1) {
            printf("Помилка! Введіть число для зросту: ");
            clearBuffer();
        }

        printf("Маса (кг): ");
        while (scanf("%f", &team[i].weight) != 1) {
            printf("Помилка! Введіть число для маси: ");
            clearBuffer();
        }

        printf("Вік: ");
        while (scanf("%d", &team[i].age) != 1) {
            printf("Помилка! Введіть ціле число для віку: ");
            clearBuffer();
        }

        printf("Колір волосся: ");
        scanf(" %19s", team[i].hairColor);
        
        printf("\n");
    }

    
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if (team[j].age < team[j + 1].age) {
                struct Player temp = team[j];
                team[j] = team[j + 1];
                team[j + 1] = temp;
            }
        }
    }

   
    printf("=== Список команди (за зменшенням віку) ===\n");
    printf("%-18s %-18s %-8s %-8s %-6s %-15s\n", 
           "Прізвище", "Ім'я", "Зріст", "Маса", "Вік", "Волосся");
    printf("--------------------------------------------------------------------------\n");

    for (int i = 0; i < N; i++) {
        printf("%-18s %-18s %-8.1f %-8.1f %-6d %-15s\n",
               team[i].surname,
               team[i].name,
               team[i].height,
               team[i].weight,
               team[i].age,
               team[i].hairColor);
    }

    return 0;
}