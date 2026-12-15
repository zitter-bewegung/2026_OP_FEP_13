#include <stdio.h>

struct player{
    char surname[30];
    char name[30];
    int height;
    int weight;
    int age;
    char hair[30];
};

int main(){
    struct player a[7];
    struct player b;

    for(int i = 0; i < 7; i++){
        printf("Enter player %d:\n", i+1);

        scanf("%29s", a[i].surname);
        scanf("%29s", a[i].name);
        scanf("%d", &a[i].height);
        scanf("%d", &a[i].weight);
        scanf("%d", &a[i].age);
        scanf("%19s", a[i].hair);
    }

    for(int i = 0; i < 6; i++){
        for(int j = i+1; j < 7; j++){
            if(a[i].age < a[j].age){
                b = a[i];
                a[i] = a[j];
                a[j] = b;
            }
        }
    }

    printf("Team:\n");

    for(int i = 0; i < 7; i++){
        printf("%s ", a[i].surname);
        printf("%s ", a[i].name);
        printf("%d ", a[i].height);
        printf("%d ", a[i].weight);
        printf("%d ", a[i].age);
        printf("%s\n", a[i].hair);
    }

    return 0;
}