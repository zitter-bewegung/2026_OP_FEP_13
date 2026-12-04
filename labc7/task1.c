#include <stdio.h>

int prost(int n) {
    if (n < 2)
        return 0;

    for (int i = 2; i < n; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main() {
    int n;

    printf("ВВедіть число: ");
    scanf("%d", &n);

    if (prost(n))
        printf("Число просте");
    else
        printf("Число не просте");

    return 0;
}
