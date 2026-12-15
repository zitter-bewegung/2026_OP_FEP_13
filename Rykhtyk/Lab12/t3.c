#include <stdio.h>

#define BUF_SIZE 4096

int copy(const char *src, const char *dst) {
    unsigned char buf[BUF_SIZE];
    size_t n;
    long total = 0;

    FILE *in = fopen(src, "rb");
    if (in == NULL) {
        printf("Cannot open %s\n", src);
        return 1;
    }

    FILE *out = fopen(dst, "wb");
    if (out == NULL) {
        printf("Cannot create %s\n", dst);
        fclose(in);
        return 1;
    }

    while ((n = fread(buf, 1, BUF_SIZE, in)) > 0) {
        if (fwrite(buf, 1, n, out) != n) {
            printf("Write error\n");
            fclose(in);
            fclose(out);
            return 1;
        }
        total += (long)n;
    }

    fclose(in);
    fclose(out);
    printf("Copied %s -> %s (%ld bytes)\n", src, dst, total);
    return 0;
}

int main(void) {
    char src[260], dst[260];

    printf("Source file: ");
    scanf("%259s", src);
    printf("Destination file: ");
    scanf("%259s", dst);

    return copy(src, dst);
}