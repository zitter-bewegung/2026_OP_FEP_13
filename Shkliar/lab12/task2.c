#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define MAX_LINES 15
#define MAXLEN 100

/*static void reverse_bytes(char *a, char *b) {
    while (a < b) {
        char t = *a; *a = *b; *b = t;
        a++; b--;
    }
}
*/
void reverse_line(char str[])
{
    int len = strlen(str);

    for (int i = 0; i < len / 2; i++)
    {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int count_chars(char str[])
{
    return strlen(str);
}

int main(void) {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
   
    static char lines[MAX_LINES][MAXLEN];
    int count = 0;
    size_t total = 0;

    FILE *in = fopen("mfile.txt", "r");
    if (in == NULL) {
        puts("Не вдалось відкрити файл");
        exit(1);
    }
   
    for (count = 0; count < MAX_LINES; count++){
        if(fgets(lines[count], MAXLEN, in) != NULL)
        {
            int len = strlen(lines[count]);
            if (len > 0 && lines[count][len - 1] == '\n')
            {
                lines[count][len - 1] = '\0';
            }
            total += count_chars(lines[count]);
        }
    }

/*
   while (count < MAX_LINES && fgets(lines[count], MAXLEN, in) != NULL) {
        int len = strlen(lines[count]);
        if (len > 0 && lines[count][len - 1] == '\n')
        {
            lines[count][len - 1] = '\0';
        }
        total += count_chars(lines[count]);
        count++;
    }
 */
    fclose(in);

    puts("Вміст файлу mfile.txt:");
    for (int i = 0; i < count; i++)
        printf("%d: %s\n", i + 1, lines[i]);

    printf("Кількість рядків: %d\n", count);
    if (count > 0) {
        printf("Середня кількість символів у рядку: %.2f\n", (double)total / count);
    }

    FILE *out = fopen("xfile.txt", "w");
    if (out == NULL) {
        puts("Не вдалось відкрити xfile.txt.");
        exit(1);
    }
    for (int i = count - 1; i >= 0; i--) {
        reverse_line(lines[i]);
        fprintf(out, "%s\n", lines[i]);
    }
    fclose(out);

    puts("Записано у xfile.txt");
    return 0;
}