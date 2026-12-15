#include <stdio.h>
#include <string.h>

int main(void){
    char a[100];
    int at = 0, dot = 0, valid = 1;

    printf("Enter email: ");
    scanf("%99s", a);

    int n = strlen(a);

    for(int i = 0; i < n; i++){
        if(a[i] == '@'){
            at++;
            if(i == 0 || i == n - 1)
                valid = 0;
        }
        else if(a[i] == '.' && at == 1){
            dot++;
            if(i == n - 1 || a[i-1] == '@' || a[i-1] == '.')
                valid = 0;
        }
        else if(!((a[i] >= 'a' && a[i] <= 'z') ||
                  (a[i] >= 'A' && a[i] <= 'Z') ||
                  (a[i] >= '0' && a[i] <= '9') ||
                  a[i] == '.' || a[i] == '_' || a[i] == '-'))
            valid = 0;
    }

    if(at == 1 && dot >= 1 && dot <= 2 && valid == 1)
        printf("Correct email\n");
    else
        printf("Incorrect email\n");

    return 0;
}