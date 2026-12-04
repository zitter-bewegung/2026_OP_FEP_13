#include <stdio.h>
#include <string.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char email[100];
    printf("Введіть email: ");
    scanf("%99s", email);

    int atCount = 0;

    for (int i = 0; email[i] != '\0'; i++)
    {
        if (email[i] == '@')
            atCount++;
    }

    if (atCount != 1)
    {
        printf("Неправильний email\n");
        return 0;
    }

    char *at = strchr(email, '@');

    if (at == email)
    {
        printf("Неправильний email, нема префікса\n");
        return 0;
    }

    for (int i = 0; email[i] != '\0'; i++)
    {
        if (email[i] == '@' || email[i] == '.')
            continue;

        if ((email[i] < 'A' || email[i] > 'Z') &&
            (email[i] < 'a' || email[i] > 'z') &&
            (email[i] < '0' || email[i] > '9'))
        {
            printf("Неправильний email, некоректний символ\n");
            return 0;
        }
    }

    int dotCount = 0;
    for (char *p = at + 1; *p != '\0'; p++)
    {
        if (*p == '.')
            dotCount++;
    }
 
    if (dotCount < 1)
    {
        printf("Неправильний email, невірний домен\n");
        return 0;
    }

    printf("Правильний email\n");

    return 0;
}
