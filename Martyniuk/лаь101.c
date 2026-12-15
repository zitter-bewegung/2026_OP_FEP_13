#include <stdio.h>


int stringLength(const char *str) {
    const char *ptr = str;
   
    while (*ptr != '\0') {
        ptr++;
    }
    
    return ptr - str;
}

int main() {
    char text[100];

    printf("Введіть стрічку: ");
  
    scanf("%99[^\n]", text);

    int len = stringLength(text);
    printf("Довжина стрічки: %d\n", len);

    return 0;
}