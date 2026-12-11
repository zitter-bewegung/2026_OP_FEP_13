/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main(void) {
char email[100];
printf("Введіть електронну пошту для перевірки: ");
scanf("%s", email);

int at_count = 0;
int at_index = -1;
int dot_after_at = 0;
int has_space = 0;

for (int i = 0; i < strlen(email); i++) {
    if (email[i] == '@') {
        at_count++;
        at_index = i;
    }
    if (email[i] == ' ') {
        has_space = 1;
    }
}

if (at_index != -1) {
    for (int i = at_index + 1; i < strlen(email); i++) {
        if (email[i] == '.') {
            dot_after_at = 1;
        }
    }
}

// Загальна перевірка умов
if (at_count == 1 && dot_after_at && !has_space && at_index > 0 && at_index < strlen(email) - 1) {
    printf("Результат: Електронна пошта введена ПРАВИЛЬНО!\n");
} else {
    printf("Результат: Помилка! Неправильний формат пошти.\n");
}

return 0;
}