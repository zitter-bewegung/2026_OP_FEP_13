#include <stdio.h>

int length(char str[])
{
    int i = 0, count = 0;

    while (str[i] != '\0')
    {
        if (str[i] != ' ')
            count++;
        i++;
    }

    return count;
}

int main(void) {

    char str[256];
    int i = 0;
    printf("String: ");
    fgets(str, sizeof(str), stdin);

   while (str[i] != '\0')
    {
        if (str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }
        i++;
    }
    
    printf("Length: %d\n", length(str));

    return 0;
}