#include <stdio.h>
#include <string.h>

int main(void){
    char name[10][30], surname[10][30], temp[30];
    int num[10], t, count = 0, sum = 0;

    printf("Enter 10 students:\n");

    for(int i = 0; i < 10; i++){
        scanf("%d %29s %29s", &num[i], surname[i], name[i]);
        sum += strlen(surname[i]);
    }

    for(int i = 0; i < 10; i++){
        int unique = 1;
        for(int j = 0; j < i; j++){
            if(strcmp(name[i], name[j]) == 0)
                unique = 0;
        }
        count += unique;
    }

    printf("Different names: %d\n", count);
    printf("Average surname length: %.2f\n", sum / 10.0);

    for(int i = 0; i < 9; i++){
        for(int j = i + 1; j < 10; j++){
            if(strcmp(name[i], name[j]) > 0){
                strcpy(temp, name[i]);
                strcpy(name[i], name[j]);
                strcpy(name[j], temp);

                strcpy(temp, surname[i]);
                strcpy(surname[i], surname[j]);
                strcpy(surname[j], temp);

                t = num[i];
                num[i] = num[j];
                num[j] = t;
            }
        }
    }

    for(int i = 0; i < 10; i++)
        printf("%d %s %s\n", num[i], name[i], surname[i]);

    return 0;
}