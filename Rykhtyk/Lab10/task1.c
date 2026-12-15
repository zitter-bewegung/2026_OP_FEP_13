#include <stdio.h>

int leng(char* str) {
    int leng;
    for (int i = 0; ; i++){
        if (str[i] == '\0'){
            leng = i;
            break;  }
    }
    return leng;
}

int main(){
    char str[255];
    fgets(str, 255, stdin);
    printf("%d\n", leng(str) - 1);
    return 0;
}