#include <stdio.h>

int length(char *p){
    int n = 0;
   
    while(*p != '\0'){
        n++;
        p++;
    }
    return n;
}

int main(){
    char a[100];
    
    printf("Enter string: ");
    scanf("%99s", a);
    printf("Length: %d\n", length(a));
    
    return 0;
}