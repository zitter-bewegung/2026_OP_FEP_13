#include <stdio.h>

int my_strlen(const char *s) {
    const char *p = s;
    while (*p)
        p++;
    return (int)(p - s);
}

int main(void) {
    char str[256];
    printf("Введіть рядок: ");
    if (fgets(str, sizeof(str), stdin)) {
        int len = my_strlen(str);
        if (len > 0 && str[len - 1] == '\n') {
            str[len - 1] = '\0';
            len--;
        }
        printf("Довжина рядка \"%s\" = %d\n", str, len);
    }
    return 0;
}
