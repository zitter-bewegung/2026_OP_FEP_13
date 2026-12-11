#include <stdio.h>
#include <string.h>

#define MAX_PLAYERS 30
#define MIN_PLAYERS 7

struct player {
    char surname[30];
    char name[30];
    int height;  
    float weight; 
    int age;     
    char hair[20]; 
    int number;     
};

int main(void) {
    struct player team[MAX_PLAYERS];
    struct player tmp;
    int n, i, j;

    do {
        printf("Скільки гравців ввести (мінімум %d, максимум %d)? ",
               MIN_PLAYERS, MAX_PLAYERS);
        scanf("%d", &n);
    } while (n < MIN_PLAYERS || n > MAX_PLAYERS);

    for (i = 0; i < n; i++) {
        printf("\n--- Гравець %d ---\n", i + 1);
        printf("Прізвище: ");
        scanf("%29s", team[i].surname);
        printf("Ім'я: ");
        scanf("%29s", team[i].name);
        printf("Зріст (см): ");
        scanf("%d", &team[i].height);
        printf("Маса (кг): ");
        scanf("%f", &team[i].weight);
        printf("Вік: ");
        scanf("%d", &team[i].age);
        printf("Колір волосся: ");
        scanf("%19s", team[i].hair);
        printf("Ігровий номер: ");
        scanf("%d", &team[i].number);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (team[j].age < team[j + 1].age) {
                tmp = team[j];       
                team[j] = team[j + 1];
                team[j + 1] = tmp;
            }
        }
    }

    printf("\nСписок команди (за спаданням віку):\n");
    printf("%-3s %-15s %-12s %-6s %-6s %-5s %-10s %-4s\n",
           "№", "Прізвище", "Ім'я", "Зріст", "Маса", "Вік", "Волосся", "Номер");
    printf("-------------------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-3d %-15s %-12s %-6d %-6.1f %-5d %-10s %-4d\n",
               i + 1, team[i].surname, team[i].name, team[i].height,
               team[i].weight, team[i].age, team[i].hair, team[i].number);
    }

    return 0;
}