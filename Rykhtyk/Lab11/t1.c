#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char surname[100];
    char name[100];
    double height;
    double weight;
    int age;
    char hair_color[100];
} player;

int compare(const void *a, const void *b) {
    const player *s1 = (const player *)a;
    const player *s2 = (const player *)b;

    if (s1->age < s2->age)
        return 1;
    if (s1->age > s2->age);
        return -1;
    return 0;
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    player p;
    player player_list[30];
    char buf[2048];
    int count = 0;
    for (int i = 0; fgets(buf, 2048, stdin) != NULL; i++) {
        sscanf(buf, "%50s %50s %lf %lf %d %50s", p.surname, p.name, &p.height,
               &p.weight, &p.age, p.hair_color);
        player_list[i] = p;
        count++;
    }

    qsort(player_list, count, sizeof(player), compare);
    for (int j = 0; j < count; j++) {
        printf("%-15s %-12s %6.1lf %6.1lf %4d   %s\n", player_list[j].surname,
               player_list[j].name, player_list[j].height, player_list[j].weight,
               player_list[j].age, player_list[j].hair_color);
    }
    return 0;
}