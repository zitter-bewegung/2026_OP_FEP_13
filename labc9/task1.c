#include <stdio.h>
#include <string.h>

int main(void){
    char a[300];
    char words[50][50];
    int n = 0;

    printf("Enter sentence: ");
    scanf("%299[^\n]", a);

    char *p = strtok(a, " ");

    while(p != NULL && n < 50){
        if(strlen(p) >= 50) return 1;
        strcpy(words[n], p);
        n++;
        p = strtok(NULL, " ");
    }

    for(int i = 0; i < n; i++){
        for(int j = strlen(words[i]) - 1; j >= 0; j--){
            printf("%c", words[i][j]);
        }
        printf("\n");
    }
    return 0;
}