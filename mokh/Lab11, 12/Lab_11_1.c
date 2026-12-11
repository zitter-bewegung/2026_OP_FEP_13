#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_PLAYERS 11

#ifdef _WIN32
#include <windows.h>
#endif

struct Player {
    char surname[40];
    char name[40];
    int height;
    int weight;
    int age;
    char hair[40];
};

void getPlayer(struct Player person[])
{
    for (int i = 0; i < MAX_PLAYERS; ++i)
    {
        printf("\n--- Player %d ---\n", i + 1);

        printf("Surname: ");
        fgets(person[i].surname, sizeof(person[i].surname), stdin);
        person[i].surname[strcspn(person[i].surname, "\n")] = '\0';

        printf("Name: ");
        fgets(person[i].name, sizeof(person[i].name), stdin);
        person[i].name[strcspn(person[i].name, "\n")] = '\0';

        printf("Height: ");
        scanf_s("%d", &person[i].height);

        printf("Weight: ");
        scanf_s("%d", &person[i].weight);

        printf("Age: ");
        scanf_s("%d", &person[i].age);

        // Очищаємо буфер від символу Enter (\n) після scanf_s перед наступним fgets
        while (getchar() != '\n');

        printf("Hair: ");
        fgets(person[i].hair, sizeof(person[i].hair), stdin);
        person[i].hair[strcspn(person[i].hair, "\n")] = '\0';
    }
}

int main()
{
    #ifdef _WIN32
        SetConsoleCP(65001);
        SetConsoleOutputCP(65001);
    #endif
        
        struct Player person[MAX_PLAYERS];
        getPlayer(person);

        struct Player temp;

        for (int i = 0; i < MAX_PLAYERS - 1; ++i)
        {
            for (int j = 0; j < MAX_PLAYERS - i - 1; ++j)
            {
                if (person[j].age < person[j + 1].age)
                {
                    temp = person[j];
                    person[j] = person[j + 1];
                    person[j + 1] = temp;
                }
            }
        }

        printf("%-30s | %-30s | %-7s | %-7s | %-7s | %-20s\n",
            "Surname",
            "Name",
            "Height",
            "Weight",
            "Age",
            "Hair");

        for (int i = 0; i < MAX_PLAYERS; ++i)
        {
            printf("%-30s | %-30s | %7d | %7d | %7d | %-20s\n",
                person[i].surname,
                person[i].name,
                person[i].height,
                person[i].weight,
                person[i].age,
                person[i].hair);
        }

        return 0;
}
