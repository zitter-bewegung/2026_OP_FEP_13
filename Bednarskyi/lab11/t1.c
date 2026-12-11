#include <stdio.h>

#define N 7

struct Player {
    char surname[30];
    char name[30];
    int height;
    int weight;
    int age;
    char hair[20];
};

int main(void) {
    struct Player team[N];
    struct Player tmp;

    for (int i = 0; i < N; i++) {
        printf("Player %d\n", i + 1);
        printf("Surname: ");
        scanf("%29s", team[i].surname);
        printf("Name: ");
        scanf("%29s", team[i].name);
        printf("Height (cm): ");
        scanf("%d", &team[i].height);
        printf("Weight (kg): ");
        scanf("%d", &team[i].weight);
        printf("Age: ");
        scanf("%d", &team[i].age);
        printf("Hair color: ");
        scanf("%19s", team[i].hair);
        printf("\n");
    }

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (team[j].age < team[j + 1].age) {
                tmp = team[j];
                team[j] = team[j + 1];
                team[j + 1] = tmp;
            }
        }
    }

    printf("%-3s %-15s %-12s %-8s %-8s %-5s %-10s\n",
           "No", "Surname", "Name", "Height", "Weight", "Age", "Hair");
    for (int i = 0; i < N; i++) {
        printf("%-3d %-15s %-12s %-8d %-8d %-5d %-10s\n",
               i + 1, team[i].surname, team[i].name,
               team[i].height, team[i].weight, team[i].age, team[i].hair);
    }

    return 0;
}