#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#define maxlen 64
#define maxnum 100
typedef struct{
    int num;
    char surname[maxlen];
    char name[maxlen];
}person;
void i_input(int *ptr){
     if(scanf("%d",ptr)!=1){
        while (getchar() != '\n');
        printf("\nПОМИЛКАААААА!!!введіть число ще раз : ");
        i_input(ptr);
        return;
    }
    while (getchar() != '\n');
    return;
}
void s_input(int *temp,char tempa[],char tempb[]){
    char temps[256];
    if (fgets(temps,sizeof(temps),stdin)==NULL) return ;   
    if(sscanf(temps, "%d %63s %63s", temp, tempa, tempb)==3)return;
    else {
        printf("Неправфильний формат введеня!!!Введіть ще раз:\n");
        s_input(temp,tempa,tempb);
    }
}
int cmp(const void *a,const void *b){
    person *p1=(person *)a;
    person *p2=(person *)b;
    int name_cmp=strcmp(p1->name,p2->name);
    if(name_cmp!=0)return name_cmp;
    else return strcmp(p1->surname,p2->surname);
}
int main() {
    person list[maxnum];
    int n,un=0,mid=0;
    printf("Введіть кількість людей : ");
    i_input(&n);
    printf("Введіть усіх людей (номер прізвище та імя англійською): \n");
    for(int i=0;i<n;i++){
        s_input(&list[i].num,list[i].surname,list[i].name);
    }
    qsort(list,n,sizeof(person),cmp);
    printf("Відсортований список : \n");
    for(int i=0;i<n;i++){
        mid+=strlen(list[i].surname);
        int tt=1;
        for(int j=0;j<i;j++){
            if(strcmp(list[i].name,list[j].name)==0){
                tt=0;
                break;
            }
        }
        if(tt)un++;
        printf("%d %s %s\n",list[i].num,list[i].name,list[i].surname);
    }
    printf("Середнє арефметичне довжини прізвищ : %.2f\n",(double)mid/n);
    printf("Кількість унікальних імен : %d",un);
}