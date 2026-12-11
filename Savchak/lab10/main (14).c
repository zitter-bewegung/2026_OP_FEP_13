/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
// Функція виділяє пам'ять під дві змінні і повертає вказівник на них
int* toPoint(int x, int y) {
// Оголошуємо як вказівник int* і приводимо до (int*)
int *point = (int*) malloc(2 * sizeof(int));
if (point != NULL) {
    point[0] = x; // Записуємо координату x
    point[1] = y; // Записуємо координату y
}

return point;
}

int main(void) {
int x = 15, y = 42;
// Отримуємо вказівник на створену точку
int *p = toPoint(x, y);

if (p == NULL) {
    printf("Помилка виділення пам'яті!\n");
    return 1;
}

// Виводимо координати та адресу вказівника
printf("Адреса вказівника: %p\n", (void*)p);
printf("Координата X: %d\n", p[0]);
printf("Координата Y: %d\n", p[1]);

// Обов'язково звільняємо пам'ять
free(p);
p = NULL;

return 0;
}