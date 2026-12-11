#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void reverse_line(char str[])
{
    int len = (int)strlen(str);
    for (int i = 0; i < len / 2; i++)
    {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

void reverse_sentences(char lines[][500], int count)
{
    for (int i = 0; i < count / 2; i++)
    {
        char temp[500];
        strcpy(temp, lines[i]);
        strcpy(lines[i], lines[count - 1 - i]);
        strcpy(lines[count - 1 - i], temp);
    }
}

int main()
{
    FILE* file = fopen("mfile.txt", "r");
    if (file == NULL)
    {
        puts("Cannot open mfile.txt.");
        exit(1);
    }

    char lines[100][500];
    int count = 0;
    int totalChars = 0;

    printf("Content of mfile.txt:\n");

    while (fgets(lines[count], 500, file) != NULL)
    {
        printf("%s", lines[count]);

        int len = strlen(lines[count]);
        if (len > 0 && lines[count][len - 1] == '\n')
        {
            lines[count][len - 1] = '\0';
            len--;
        }

        totalChars = totalChars + len;
        count++;
    }
    fclose(file);

    double average = 0;
    if (count > 0)
    {
        average = (double)totalChars / count;
    }

    printf("\nNumber of lines: %d\n", count);
    printf("Average characters per line: %.2f\n", average);

    reverse_sentences(lines, count);

    for (int i = 0; i < count; i++)
    {
        reverse_line(lines[i]);
    }

    FILE* xfile = fopen("xfile.txt", "w");
    if (xfile == NULL)
    {
        puts("Cannot open xfile.txt.");
        exit(1);
    }

    for (int i = 0; i < count; i++)
    {
        fprintf(xfile, "%s\n", lines[i]);
    }
    fclose(xfile);

    printf("Data saved to xfile.txt in reverse order.\n");

    return 0;
}