#include <stdio.h>

double add(double a, double b){
    return a+b;
}

double sub(double a, double b){
    return a-b;
}

double mul(double a, double b){
    return a*b;
}

double divide(double a, double b){
    return a/b;
}

int main(){
    double a, b;
    char op;
    int i;

    double (*p[4])(double, double) = {add, sub, mul, divide};

    printf("Enter expression: ");

    scanf("%lf", &a);
    scanf(" %c", &op);
    scanf("%lf", &b);

    if(op == '+'){
        i = 0;
    }
    else if(op == '-'){
        i = 1;
    }
    else if(op == '*'){
        i = 2;
    }
    else if(op == '/'){
        i = 3;
    }
    else{
        return 1;
    }

    if(op == '/' && b == 0){
        printf("Error\n");
        return 1;
    }

    printf("Result: %.2f\n", p[i](a, b));

    return 0;
}