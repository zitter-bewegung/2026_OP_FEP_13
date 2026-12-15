#include <stdio.h>

int main(){
    FILE *fp = fopen("mfile.txt", "w");
    char a[200];

    if(fp == NULL){
        return 1;
    }

    for(int i = 0; i < 10; i++){
        fgets(a, 200, stdin);
        fputs(a, fp);
    }

    fclose(fp);

    return 0;
}