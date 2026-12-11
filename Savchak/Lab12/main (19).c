/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main(void) {
FILE *f1 = fopen("mfile.txt", "r");
FILE *f2 = fopen("xfile.txt", "w");
char arr[50][200];
int k = 0, sym = 0;
printf("Вміст mfile.txt:\n");
while (fgets(arr[k], sizeof(arr[k]), f1) != NULL) {
    printf("%s", arr[k]);
    int len = (int)strlen(arr[k]);
    if (len > 0 && arr[k][len - 1] == '\n') {
        arr[k][len - 1] = '\0';
        len--;
    }
    sym += len;
    k++;
}

printf("\nКількість стрічок: %d\n", k);
printf("Середня кількість символів: %.2f\n", (double)sym / k);

for (int i = k - 1; i >= 0; i--) {
    for (int j = (int)strlen(arr[i]) - 1; j >= 0; j--) {
        fputc(arr[i][j], f2);
    }
    fputc('\n', f2);
}

fclose(f1);
fclose(f2);
return 0;
}