#include <stdio.h>
#include <string.h>

#define N 10

int main(void) {
    char line[256];
    FILE *fp = fopen("mfile.txt", "w");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    for (int i = 0; i < N; i++) {
        printf("Line %d: ", i + 1);
        fgets(line, sizeof(line), stdin);
        line[strcspn(line, "\n")] = '\0';
        fprintf(fp, "%s\n", line);
    }

    fclose(fp);
    printf("Saved to mfile.txt\n");
    return 0;
}