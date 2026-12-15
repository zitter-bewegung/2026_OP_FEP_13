#include <stdio.h>
#include <string.h>
#define MAX_LEN 256

int main() {
    FILE *pFile;
    char c[256];
    pFile = fopen("mfile.txt", "w");
    printf("Вводьте рядки (натисніть Enter на порожньому рядку для завершення):\n");
     if (pFile==NULL) {
        printf("Помилкаааааааааааааа\n");
        return 1;
    }

    while (fgets(c,MAX_LEN,stdin)!= NULL) {
        if (c[0]=='\n'||c[0]=='\r') 
            break;
        fputs(c,pFile);
    }
    fclose (pFile);
    return 0;
}
