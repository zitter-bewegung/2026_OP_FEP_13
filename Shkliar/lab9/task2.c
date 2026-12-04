#include <stdio.h>
#include <string.h>
#include <windows.h>

struct Student
{
    int number;
    char surname[50];
    char name[50];
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int countStudent = 10;
    struct Student students[countStudent];
    int different = 0;
  
    double sum = 0;

    printf("Введіть дані %d учасників:\n", countStudent);
    printf("Формат: номер прізвище ім'я\n");

    for (int i = 0; i < countStudent; i++)
    {
        scanf("%d %49s %49s",
              &students[i].number,
              students[i].surname,
              students[i].name);

        sum += strlen(students[i].surname);
    }
   
    for (int i = 0; i < countStudent; i++)
    {
        int found = 0;
        for (int j = 0; j < i; j++) 
        {
            if (strcmp(students[i].name, students[j].name) == 0)
            {
                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            different++;
        }
    }

    printf("\n Кількість різних імен: %d\n", different);
    printf("Середня довжина прізвищ: %.2f\n", sum / countStudent);

    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9 - i; j++)
        {
            if (strcmp(students[j].name, students[j + 1].name) > 0)
            {
                struct Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    printf("\n Відсортований список:\n");

    for (int i = 0; i < 10; i++)
    {
        printf("%d %s %s\n",
               students[i].number,
               students[i].name,
               students[i].surname);
    }

    return 0;
}