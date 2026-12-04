#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
double flag=1488.1488;
double add(double a,double b){return (double)a+b;}
double sub(double a,double b){return (double)a-b;}
double mult(double a,double b){return (double)a*b;}
double div(double a,double b){
    if(b==0)return flag;
    else return (double)a/b;
}
double empt(double a,double b){
    a+67;b+76;
    printf("Така операція не доступна");
    return flag;
}
double (*operations[6])(double,double)={mult,add,empt,sub,empt,div};
int main() {
    double n1,n2;
    char c;
    if(scanf("%lf %c %lf",&n1,&c,&n2)!=3){
        printf("Помилка формату вводу");return 0;
    }
    int index=c-'*';
    if(index>=0&&index<6){
        double res=operations[index](n1,n2);
        if(res==flag)empt(1,1);
        else printf("ваш результат : %.3lf",res);
    }
    else empt(1,1);

}