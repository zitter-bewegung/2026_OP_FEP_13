#include <stdio.h>

int len(char a[]) {
    int i = 0;
    while (a[i] != '\n' && a[i] != '\0') {
        if ((unsigned char)a[i] > 127) {
            return -1;
        }
        i++;
    }
    return i;
}

void s_input(void) {
    char tmp[256];
    if (fgets(tmp, sizeof(tmp), stdin) == NULL) {
        return;
    }
    int l = len(tmp);
    if (l == -1) {
        printf("Неправильний формат введення!!! Введіть ще раз:\n");
        s_input();
        return;
    }
    printf("Довжина стрічки = %d\n", l);
}

int main(void) {
    printf("Введіть рядок (тільки латиниця):\n");
    s_input();
    return 0;
}