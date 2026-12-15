#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define BUF_SIZE 1000

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char src_name[256], dst_name[256];
    unsigned char buffer[BUF_SIZE];
    size_t n;

    printf("Ім'я вхідного файлу: ");
    scanf("%255s", src_name);

    char *ext = strrchr(src_name, '.');

    if (ext == NULL ||
        (strcmp(ext, ".jpg") != 0 &&
        strcmp(ext, ".pdf") != 0))
    {
        printf("Дозволено копіювати лише файли JPG та PDF!\n");
        return 1;
    }

    printf("Ім'я копії: ");
    scanf("%255s", dst_name);

    FILE *src = fopen(src_name, "rb");
    if (src == NULL) {
         perror("Помилка");
        puts("Не вдалось відкрити файл");
        exit(1);
    }
    
    char path_name[256] = "C:\\Word\\lab12\\";
    strcat(path_name, dst_name);
    FILE *dst = fopen(path_name, "wb");
    if (dst == NULL) {
        puts("Не вдалось відкрити файл");
        fclose(dst);
        exit(1);
    }

    while ((n = fread(buffer, 1, BUF_SIZE, src)) > 0) {
        if (fwrite(buffer, 1, n, dst) != n) {
            puts("Помилка");
            fclose(src);
            fclose(dst);
            exit(1);
        }
    }
    if (ferror(src))
        puts("Помилка");
    else
        puts("Файл успішно скопійовано");

    fclose(src);
    fclose(dst);
    return 0;
}