#include <stdio.h>
int len( char a[]){
    int i=0;
    while(a[i]!='\n'&&a[i]!='\0'){
        if((unsigned char)a[i]>127)return -1;
        i++;}
    return i;
}
void s_input(){
    char tmp[256];
    if (fgets(tmp,sizeof(tmp),stdin)==NULL){
        //printf("Неправфильний формат введеня!!!Введіть ще раз:\n");
        //s_input();
        return;
    }
    int l=len(tmp);
    if(l==-1){
        printf("Неправфильний формат введеня!!!Введіть ще раз:\n");
        s_input();
        return;
    }
    printf("Довжина стрічки = %d",l);
    return;
}
int main(){
    printf("Введіть рядок (тільки латиниця) :\n");
    s_input();
    return 0;
}