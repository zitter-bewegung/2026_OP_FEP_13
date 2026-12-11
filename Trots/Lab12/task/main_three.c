#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINES 1000
#define MAX_LEN   256

int main(void) {
    static char lines[MAX_LINES][MAX_LEN];
    int count = 0;
    long total_chars = 0;

    FILE *in = fopen("mfile.txt", "r");
    if (in == NULL) {
        puts("Cannot open file mfile.txt.");
        exit(1);
    }

    puts("Content of mfile.txt:");
    while (count < MAX_LINES && fgets(lines[count], MAX_LEN, in) != NULL) {
        lines[count][strcspn(lines[count], "\n")] = '\0';
        printf("%d: %s\n", count + 1, lines[count]);
        total_chars += (long)strlen(lines[count]);
        count++;
    }
    fclose(in);

    if (count == 0) {
        puts("File is empty.");
        return 0;
    }

    printf("\nNumber of lines: %d\n", count);
    printf("Average number of characters per line: %.2f\n",
           (double)total_chars / count);

    FILE *out = fopen("xfile.txt", "w");
    if (out == NULL) {
        puts("Cannot open file xfile.txt.");
        exit(1);
    }

    for (int i = count - 1; i >= 0; i--) {
        for (int j = (int)strlen(lines[i]) - 1; j >= 0; j--)
            fputc(lines[i][j], out);
        fputc('\n', out);
    }
    fclose(out);

    puts("Reversed content written to xfile.txt");
    return 0;
}