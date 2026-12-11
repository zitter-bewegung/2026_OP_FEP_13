/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Функція обчислює довжину стрічки за допомогою вказівника
int my_strlen(const char *str) {
    const char *ptr = str;
    while (*ptr != '\0') {
        ptr++;
}

return ptr - str;
}

int main(void) {
    char text[] = "Hello, World!";
    int length = my_strlen(text);
    
    printf("Стрічка: \"%s\"\n", text);
    printf("Довжина стрічки: %d\n", length);

return 0;
}