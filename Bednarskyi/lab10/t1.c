#include <stdio.h>

int strLength(char *s) {
    int n = 0;
    while (s[n]) {
        n++;
    }
    return n;
}

int main(void) {
    char str[100];
    printf("Enter string: ");
    scanf("%99[^\n]", str);
    printf("Length: %d\n", strLength(str));
    return 0;
}