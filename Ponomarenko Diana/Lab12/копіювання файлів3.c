#include <stdio.h>
#include <string.h>

int main(void) {
    char from[100], to[100];
    char buffer[1024];
    size_t n;
    long total = 0;

    printf("Який файл копіювати (.pdf або .jpg)? ");
    scanf("%99s", from);
    printf("Ім’я нового файлу: ");
    scanf("%99s", to);

    char *dot = strrchr(from, '.');
    if (dot == NULL || (strcmp(dot, ".pdf") != 0 && strcmp(dot, ".jpg") != 0)) {
        printf("Можна копіювати тільки файли .pdf і .jpg\n");
        return 1;
    }
    
    FILE *demo = fopen("file.pdf", "wb");
if (demo != NULL) {
    const unsigned char test_bytes[] = "%PDF-1.4 test content";
    fwrite(test_bytes, 1, sizeof(test_bytes) - 1, demo);
    fclose(demo);
}

    FILE *src = fopen(from, "rb");
    if (src == NULL) {
        printf("Не вдалося відкрити %s\n", from);
        return 1;
    }

    FILE *dst = fopen(to, "wb");
    if (dst == NULL) {
        printf("Не вдалося створити %s\n", to);
        fclose(src);
        return 1;
    }

    while ((n = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        if (fwrite(buffer, 1, n, dst) != n) {
            printf("Помилка запису\n");
            break;
        }
        total = total + (long)n;
    }
    
    fclose(src);
    fclose(dst);
    printf("Скопійовано байт: %ld\n", total);

    return 0;
}