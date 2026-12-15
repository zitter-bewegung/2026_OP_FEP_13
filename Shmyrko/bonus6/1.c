#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include <stdbool.h>
#include <time.h>
#include <stdlib.h>

void i_input(int *ptr){
     if(scanf("%d",ptr)!=1){
        while (getchar() != '\n');
        printf("\nПОМИЛКАААААА!!!введіть число ще раз : ");
        i_input(ptr);
        return;
    }
    return;
}

void f_input(double *ptr){
     if(scanf("%lf",ptr)!=1){
        while (getchar() != '\n');
        printf("\nПОМИЛКАААААА!!!введіть число ще раз : ");
        f_input(ptr);
        return;
    }
    return;
}
double** allocmatrix(int r,int c){
    double **matr= (double**)malloc(r*sizeof(double *));
    for(int i =0;i< r;i++){
        matr[i]= (double *)malloc(c *sizeof(double));
    }
    return matr;
}

void freematr(double **matr ,int r){
    for(int i=0;i<r;i++) free(matr[i]);
    free(matr);
}

double** mult_by_scalar(double **matr,int r,int c,double x){
    double **res=allocmatrix(r,c);
    for(int i=0;i< r;i++){
        for(int j=0;j<c;j++){
            res[i][j]=matr[i][j]*x;
        }
    }
    return res;
}

void input_matrix(double **matr,int r,int c) {
    for (int i=0; i<r;i++) {
        for (int j=0; j<c; j++) {
            f_input(&matr[i][j]);
        }
    }
}

void print_matrix(double **matr, int r, int c) {
    printf("Результат:\n");
    for (int i = 0;i<r;i++) {
        for (int j=0; j<c;j++) {
            printf("%8.2lf ", matr[i][j]);
        }
        printf("\n");
    }
}

double** add_matrixes(double **A,double **B,int r,int c){
    double **res=allocmatrix(r,c);
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) res[i][j]=A[i][j]+B[i][j];
    }
    return res;
}

double** minus_matrixes(double **A,double **B,int r,int c){
    double **res=allocmatrix(r,c);
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++) res[i][j]=A[i][j]-B[i][j];
    }
    return res;
}

double vector_length(double **vec, int dim) {
    double sum_sq = 0.0;
    for (int j = 0; j < dim; j++) {
        sum_sq += vec[0][j] * vec[0][j];
    }
    return sqrt(sum_sq);
}
double** direction_cosines(double **vec, int dim) {
    double len = vector_length(vec, dim);
    if (len == 0.0) {
        return NULL;
    }
    return mult_by_scalar(vec, 1, dim, 1.0 / len);
}

int main() {
    int temp;
    printf("Оберіть дію над векторами:\n");
    printf("1. Додавання векторів\n");
    printf("2. Віднімання векторів\n");
    printf("3. Множення вектора на скаляр\n");
    printf("4. Обчислення довжини вектора\n");
    printf("5. Обчислення напрямних косинусів вектора\n");
    i_input(&temp);
    
    int dim, dim2;
    double **vec1 = NULL;
    double **vec2 = NULL;
    double **result = NULL;

    switch (temp)
    {
    case 1: 
        printf("Введіть розмірність (кількість координат) векторів:\n");
        i_input(&dim);
        if (dim <= 0) { printf("Помилка розмірності!\n"); return 1; }

        printf("Введіть координати першого вектора:\n");
        vec1 = allocmatrix(1, dim);
        input_matrix(vec1, 1, dim);

        printf("Введіть координати другого вектора:\n");
        vec2 = allocmatrix(1, dim);
        input_matrix(vec2, 1, dim);

        result = add_matrixes(vec1, vec2, 1, dim);
        print_matrix(result, 1, dim);

        freematr(vec1, 1);
        freematr(vec2, 1);
        freematr(result, 1);
        break;
    
    case 2:
        printf("Введіть розмірність (кількість координат) векторів:\n");
        i_input(&dim);
        if (dim <= 0) { printf("Помилка розмірності!\n"); return 1; }

        printf("Введіть координати першого вектора:\n");
        vec1 = allocmatrix(1, dim);
        input_matrix(vec1, 1, dim);

        printf("Введіть координати другого вектора:\n");
        vec2 = allocmatrix(1, dim);
        input_matrix(vec2, 1, dim);

        result = minus_matrixes(vec1, vec2, 1, dim);
        print_matrix(result, 1, dim);

        freematr(vec1, 1);
        freematr(vec2, 1);
        freematr(result, 1);
        break;
    
        case 3: { 
        printf("Введіть розмірність вектора:\n");
        i_input(&dim);
        if (dim <= 0) { printf("Помилка розмірності!\n"); return 1; }

        printf("Введіть координати вектора:\n");
        vec1 = allocmatrix(1, dim);
        input_matrix(vec1, 1, dim);
        
        double scalar;
        printf("Введіть скаляр: ");
        f_input(&scalar);
        
        result = mult_by_scalar(vec1, 1, dim, scalar);
        print_matrix(result, 1, dim);

        freematr(vec1, 1);
        freematr(result, 1);
        break;
    } 
        
    case 4: { 
        printf("Введіть розмірність вектора:\n");
        i_input(&dim);
        if (dim <= 0) { printf("Помилка розмірності!\n"); return 1; }

        printf("Введіть координати вектора:\n");
        vec1 = allocmatrix(1, dim);
        input_matrix(vec1, 1, dim);

        double len = vector_length(vec1, dim);
        printf("Довжина вектора: %.4lf\n", len);

        freematr(vec1, 1);
        break;
    } 

    default:
        printf("Такої функції не існує!\n");
        break;
    }
    return 0;
}
