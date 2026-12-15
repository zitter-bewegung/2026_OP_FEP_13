#include <stdio.h>
#include <string.h>

int main(){
    FILE *fp = fopen("mfile.txt", "r");
    char a[10][200];
    int sum = 0;

    if(fp == NULL){
        return 1;
    }

    for(int i = 0; i < 10; i++){
        if(fgets(a[i], 200, fp) == NULL){
            fclose(fp);
            return 1;
        }

        printf("%s", a[i]);

        int n = strlen(a[i]);

        if(n > 0 && a[i][n-1] == '\n'){
            a[i][n-1] = '\0';
        }

        sum += strlen(a[i]);
    }

    fclose(fp);

    printf("Lines: 10\n");
    printf("Average: %.2f\n", sum/10.0);

    fp = fopen("xfile.txt", "w");

    if(fp == NULL){
        return 1;
    }

    for(int i = 9; i >= 0; i--){
        for(int j = strlen(a[i])-1; j >= 0; j--){
            fputc(a[i][j], fp);
        }
        fputc('\n', fp);
    }

    fclose(fp);

    return 0;
}