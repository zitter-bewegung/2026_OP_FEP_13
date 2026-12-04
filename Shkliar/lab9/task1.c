#include <stdio.h>
#include <string.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    char str[300];
    char words[30][100];
    int count = 0;

while (1)
{
    count = 0;

    printf("Введіть афоризм (не менше 7 слів):\n");
    fgets(str, sizeof(str), stdin);

    char *word = strtok(str, " \n");

    while (word != NULL && count < 30)
    {
        strcpy(words[count], word);
        count++;
        word = strtok(NULL, " \n");
    }

    if (count >= 7)
        break;

    printf("Потрібно ввести не менше 7 слів! Зараз введено %d слів.\n\n", count);
}

    printf("Результат:\n");

    for (int i = 0; i < count; i++)
    {
        int len = strlen(words[i]);

        for (int j = len - 1; j >= 0; j--)
        {
            printf("%c", words[i][j]);
        }

        printf("\n");
    }

    return 0;
}
