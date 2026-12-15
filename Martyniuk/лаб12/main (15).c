#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CHUNK_SIZE 4096

static int ends_with_icase(const char *str, const char *suffix) {
    size_t str_len = strlen(str);
    size_t suf_len = strlen(suffix);
    if (str_len < suf_len) {
        return 0;
    }
    const char *p = str + (str_len - suf_len);
    for (size_t i = 0; i < suf_len; i++) {
        if (tolower((unsigned char)p[i]) != tolower((unsigned char)suffix[i])) {
            return 0;
        }
    }
    return 1;
}

static int is_supported_media_file(const char *filename) {
    return ends_with_icase(filename, ".pdf") || ends_with_icase(filename, ".jpg");
}

int main(void) {
    char src_name[260];
    char dst_name[260];

    printf("Введіть ім'я вихідного файлу (*.pdf або *.jpg): ");
    if (scanf("%259s", src_name) != 1) {
        printf("Помилка вводу імені вихідного файлу.\n");
        return 1;
    }

    if (!is_supported_media_file(src_name)) {
        printf("Помилка: підтримуються лише файли з розширенням .pdf або .jpg.\n");
        return 1;
    }

    printf("Введіть ім'я файлу-копії: ");
    if (scanf("%259s", dst_name) != 1) {
        printf("Помилка вводу імені файлу-копії.\n");
        return 1;
    }

    FILE *src = fopen(src_name, "rb");
    if (src == NULL) {
        perror("Не вдалося відкрити вихідний файл");
        return 1;
    }

    FILE *dst = fopen(dst_name, "wb");
    if (dst == NULL) {
        perror("Не вдалося створити файл-копію");
        fclose(src);
        return 1;
    }

    unsigned char buffer[CHUNK_SIZE];
    size_t bytes_read = 0;
    size_t total_bytes = 0;

    while ((bytes_read = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        size_t bytes_written = fwrite(buffer, 1, bytes_read, dst);
        if (bytes_written != bytes_read) {
            perror("Помилка запису під час копіювання");
            fclose(src);
            fclose(dst);
            return 1;
        }
        total_bytes += bytes_read;
    }

    if (ferror(src)) {
        perror("Помилка читання вихідного файлу");
        fclose(src);
        fclose(dst);
        return 1;
    }

    fclose(src);
    fclose(dst);

    printf("Файл '%s' успішно скопійовано у '%s' (%zu байт).\n",
           src_name, dst_name, total_bytes);
    return 0;
}