#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN 256

int main(void) {
    char line[MAX_LINES][MAX_LEN];
    int count = 0;
    long total = 0;

    FILE *in = fopen("mfile.txt", "r");
    if (in == NULL) {
        printf("Cannot open mfile.txt\n");
        return 1;
    }

    printf("File content:\n");
    while (count < MAX_LINES && fgets(line[count], MAX_LEN, in) != NULL) {
        line[count][strcspn(line[count], "\n")] = '\0';
        printf("%s\n", line[count]);
        total += strlen(line[count]);
        count++;
    }
    fclose(in);

    printf("\nNumber of lines: %d\n", count);
    if (count > 0) {
        printf("Average characters per line: %.2f\n", (double)total / count);
    }

    FILE *out = fopen("xfile.txt", "w");
    if (out == NULL) {
        printf("Cannot open xfile.txt\n");
        return 1;
    }

    for (int i = count - 1; i >= 0; i--) {
        int len = (int)strlen(line[i]);
        for (int j = len - 1; j >= 0; j--) {
            fputc(line[i][j], out);
        }
        fputc('\n', out);
    }
    fclose(out);

    printf("Reversed content saved to xfile.txt\n");
    return 0;
}