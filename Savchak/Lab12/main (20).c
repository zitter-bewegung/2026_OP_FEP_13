/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void) {
char src[200], dst[200];
char buf[1024];
size_t n;
printf("Звідки копіювати (*.pdf або *.jpg): ");
scanf("%199s", src);
printf("Куди копіювати: ");
scanf("%199s", dst);

FILE *in = fopen(src, "rb");
FILE *out = fopen(dst, "wb");
if (in == NULL || out == NULL) {
    printf("Помилка відкриття файлу!\n");
    return 1;
}

while ((n = fread(buf, 1, sizeof(buf), in)) > 0) {
    fwrite(buf, 1, n, out);
}

fclose(in);
fclose(out);
printf("Скопійовано успішно!\n");
return 0;
}