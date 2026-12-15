#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10

int* generate_array(int size) {
    int *arr = (int*)malloc(size * sizeof(int));
    if (arr == NULL) {
        return NULL;
    }
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 100; 
    }
    return arr;
}

int main() {
    srand((unsigned int)time(NULL)); 

    int *my_array = generate_array(SIZE);
    if (my_array == NULL) {
        printf("Помилка виділення пам'яті!\n");
        return 1;
    }

    printf("Масив з %d випадкових чисел [0...99]:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", my_array[i]);
    }
    printf("\n");

    free(my_array); 
    return 0;
}