/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
struct character {
char surname[30];
char name[30];
float height;
float weight;
int age;
char hair[30];
};

int main(void) {
struct character heroes[7];
struct character temp;
int i, j;
for (i = 0; i < 7; i++) {
    printf("Character %d:\n", i + 1);
    printf("Surname: ");
    scanf("%s", heroes[i].surname);
    printf("Name: ");
    scanf("%s", heroes[i].name);
    printf("Height: ");
    scanf("%f", &heroes[i].height);
    printf("Weight: ");
    scanf("%f", &heroes[i].weight);
    printf("Age: ");
    scanf("%d", &heroes[i].age);
    printf("Hair color: ");
    scanf("%s", heroes[i].hair);
    printf("\n");
}

for (i = 0; i < 6; i++) {
    for (j = 0; j < 6 - i; j++) {
        if (heroes[j].age < heroes[j + 1].age) {
            temp = heroes[j];
            heroes[j] = heroes[j + 1];
            heroes[j + 1] = temp;
        }
    }
}

printf("Characters sorted by age (descending):\n");
for (i = 0; i < 7; i++) {
    printf("%d. %s %s - height: %.1f, weight: %.1f, age: %d, hair: %s\n",
           i + 1,
           heroes[i].surname,
           heroes[i].name,
           heroes[i].height,
           heroes[i].weight,
           heroes[i].age,
           heroes[i].hair);
}

return 0;
}