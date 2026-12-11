#include <stdio.h>
#include <stdlib.h>

#define BUF_SIZE 4096

int main(void) {
    char src_name[260], dst_name[260];
    unsigned char buffer[BUF_SIZE];
    size_t n;
    long total = 0;

    printf("Input file (e.g., lab.pdf or photo.jpg): ");
    scanf("%259s", src_name);
    printf("Copy name (e.g., copy.pdf or copy.jpg): ");
    scanf("%259s", dst_name);

    FILE *src = fopen(src_name, "rb");
    if (src == NULL) {
        puts("Cannot open source file.");
        exit(1);
    }
    FILE *dst = fopen(dst_name, "wb");
    if (dst == NULL) {
        puts("Cannot open destination file.");
        fclose(src);
        exit(1);
    }

    while ((n = fread(buffer, 1, BUF_SIZE, src)) > 0) {
        if (fwrite(buffer, 1, n, dst) != n) {
            puts("Error writing.");
            fclose(src);
            fclose(dst);
            return 1;
        }
        total += (long)n;
    }

    if (ferror(src)) puts("Error reading.");
    else printf("Copied %ld bytes.\n", total);

    fclose(src);
    fclose(dst);
    return 0;
}