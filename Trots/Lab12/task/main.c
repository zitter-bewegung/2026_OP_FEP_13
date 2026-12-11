#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n;
    char line[256];

    printf("How many lines should be entered (at least 10)? ");
    if (scanf("%d", &n) != 1 || n < 10) {
        puts("You need to enter a number that is at least 10.");
        return 1;
    }
    getchar();

    FILE *fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        puts("Cannot open file.");
        exit(1);
    }

    for (int i = 1; i <= n; i++) {
        printf("Line %d: ", i);
        if (fgets(line, sizeof(line), stdin) == NULL) break;
        line[strcspn(line, "\n")] = '\0';
        fputs(line, fp);
        fputc('\n', fp);
    }

    if (ferror(fp)) puts("Error writing to file.");
    fclose(fp);
    puts("Data written to mfile.txt");
    return 0;
}