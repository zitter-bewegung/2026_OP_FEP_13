/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

#define N 10

int main(void) {
int ids[N];
char surnames[N][30];
char names[N][30];
printf("Введіть 10 учасників у форматі: Номер Прізвище Ім'я\n");
for (int i = 0; i < N; i++) {
    scanf("%d %s %s", &ids[i], surnames[i], names[i]);
}

// 1. Підрахунок середньої довжини прізвищ
int total_len = 0;
for (int i = 0; i < N; i++) {
    total_len += strlen(surnames[i]);
}
float avg_len = (float)total_len / N;

// Підрахунок кількості відмінних імен
int unique_count = 0;
for (int i = 0; i < N; i++) {
    int is_unique = 1;
    for (int j = 0; j < i; j++) {
        if (strcmp(names[i], names[j]) == 0) {
            is_unique = 0;
            break;
        }
    }
    if (is_unique) {
        unique_count++;
    }
}

printf("\nКількість відмінних імен: %d\n", unique_count);
printf("Середня довжина прізвищ: %.2f\n", avg_len);

// 2. Сортування за алфавітом (за ім'ям)
for (int i = 0; i < N - 1; i++) {
    for (int j = 0; j < N - i - 1; j++) {
        if (strcmp(names[j], names[j+1]) > 0) {
            char temp_name[30];
            strcpy(temp_name, names[j]);
            strcpy(names[j], names[j+1]);
            strcpy(names[j+1], temp_name);

            char temp_sur[30];
            strcpy(temp_sur, surnames[j]);
            strcpy(surnames[j], surnames[j+1]);
            strcpy(surnames[j+1], temp_sur);
        }
    }
}

// Вивід відсортованого списку, де номери йдуть по порядку від 1 до 10
printf("\n--- Список в алфавітному порядку ---\n");
for (int i = 0; i < N; i++) {
    printf("%d %s %s\n", i + 1, names[i], surnames[i]);
}

return 0;
}