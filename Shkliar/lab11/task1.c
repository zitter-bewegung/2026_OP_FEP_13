#include <stdio.h>
#include <windows.h>
#define N 8
struct Players {
    char surname[50];
    char name[50];
    int height;
    float weight;
    int age; 
    char hair_color[50];
};

void print_padded(const char *s, int width) {
    int len = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (((unsigned char)s[i] & 0xC0) != 0x80)
            len++;
    }
    printf("%s", s);
    for (int i = len; i < width; i++)
        printf(" ");
}

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    struct Players team[N];

    for (int i = 0; i < N; i++) {
        printf("\nГравець #%d\n", i + 1);

        printf("Прізвище: \n");
        scanf("%49s", team[i].surname);

        printf("Ім'я: \n");
        scanf("%49s", team[i].name);

        printf("Зріст (см): \n");
        scanf("%d", &team[i].height);

        printf("Маса (кг): \n");
        scanf("%f", &team[i].weight);

        printf("Вік: \n");
        scanf("%d", &team[i].age);

        printf("Колір волосся: \n");
        scanf("%49s", team[i].hair_color);

    }

   struct Players temp;
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (team[j].age < team[j + 1].age) {
                temp = team[j];
                team[j] = team[j + 1];
                team[j + 1] = temp;
            }
        }
    } 

    printf("\n");
    print_padded("Прізвище", 15);
    print_padded("Ім'я", 12);
    print_padded("Зріст", 7);
    print_padded("Маса", 7);
    print_padded("Вік", 5);
    print_padded("Волосся", 10);
    printf("\n");

    for (int i = 0; i < N; i++) {
        print_padded(team[i].surname, 15);
        print_padded(team[i].name, 12);
        printf("%-7d", team[i].height);
        printf("%-7.1f", team[i].weight);
        printf("%-5d", team[i].age);
        print_padded(team[i].hair_color, 16);
        printf("\n");
    }

    return 0;
    /*printf("\n%-15s %-12s %-6s %-6s %-4s %-10s\n", "Прізвище", "Ім'я", "Зріст", "Маса", "Вік", "Волосся",);

    for (int i = 0; i < N; i++) {
    printf("%-15s %-12s %-6d %-6.1f %-4d %-10s\n",team[i].surname, team[i].name, team[i].height, team[i].weight, team[i].age, team[i].hair_color);
    }
    return 0;
    */
}
