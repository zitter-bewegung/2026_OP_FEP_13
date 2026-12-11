#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>
#include <locale.h>

#define MAX_ROWS 100

// Завдання 1 (функція 1): підраховує і виводить кількість різних імен
void print_unique_names(char fullPib[][3][50], int rows)
{
	int uniqueNamesCount = 0;

	for (int i = 0; i < rows; ++i)
	{
		int isDuplicate = 0;

		for (int j = 0; j < i; ++j)
		{
			if (strcmp(fullPib[i][2], fullPib[j][2]) == 0)
			{
				isDuplicate = 1;
				break;
			}
		}

		if (isDuplicate == 0)
			uniqueNamesCount++;
	}

	printf("\nКількість різних імен: %d\n", uniqueNamesCount);
}

// Завдання 1 (функція 2): підраховує і виводить середню довжину прізвищ
void print_avg_surname_len(char fullPib[][3][50], int rows)
{
	int totalSurnameLength = 0;

	for (int i = 0; i < rows; ++i)
		totalSurnameLength += (int)strlen(fullPib[i][1]);

	double averageSurnameLength = (double)totalSurnameLength / rows;
	printf("Середня довжина прізвищ: %.2f символів\n", averageSurnameLength);
}

// Завдання 2: сортує в алфавітному порядку і виводить "Номер Ім'я Прізвище"
void print_sorted_num_name_surname(char fullPib[][3][50], int rows)
{
	char temp[50];

	for (int i = 0; i < rows - 1; ++i)
	{
		for (int j = 0; j < rows - i - 1; ++j)
		{
			if (strcoll(fullPib[j][1], fullPib[j + 1][1]) > 0)
			{
				for (int col = 0; col < 3; ++col)
				{
					strcpy_s(temp, sizeof(temp), fullPib[j][col]);
					strcpy_s(fullPib[j][col], sizeof(fullPib[j][col]), fullPib[j + 1][col]);
					strcpy_s(fullPib[j + 1][col], sizeof(fullPib[j + 1][col]), temp);
				}
			}
		}
	}

	printf("\nСписок у форматі Номер Ім'я Прізвище:\n");
	for (int i = 0; i < rows; ++i)
		printf("%s %s %s\n", fullPib[i][0], fullPib[i][2], fullPib[i][1]);
}

int main()
{
	setlocale(LC_ALL, "Ukrainian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// Варіант 1: список задано прямо в коді
	/*
	const int presetRows = 20;
	char pib[MAX_ROWS][100] =
	{
		"1 Марцінко Назар",
		"2 Пономаренко Діана",
		"3 Беднарський Максим",
		"4 Богатий Валерій",
		"5 Боднар Анастасія",
		"6 Зуєнко Дмитро",
		"7 Костак Василь",
		"8 Кульган Мар'ян",
		"9 Мартишок Тетяна",
		"10 Мох Вікторія",
		"11 Осецький Максим",
		"12 Пастернак Ігор",
		"13 Радіо Максим",
		"14 Рихтик Олександр",
		"15 Савчак Дарина",
		"16 Троць Андрій",
		"17 Тутов Максим",
		"18 Хахулін Сергій",
		"19 Шкляр Мілана",
		"20 Шмирко Володимир"
	};
	*/

	// Варіант 2: введення з консолі
	char pib[MAX_ROWS][100];
	int rows = 0;

	printf("Введіть більше 10 учасників у форматі Номер Прізвище Ім'я:\n");
	while (rows < MAX_ROWS)
	{
		if (fgets(pib[rows], sizeof(pib[rows]), stdin) == NULL)
			break;

		pib[rows][strcspn(pib[rows], "\n")] = '\0';

		// Порожній рядок завершує введення
		if (pib[rows][0] == '\0')
			break;

		rows++;
	}

	if (rows <= 10)
	{
		printf("Увага: введено %d учасників (потрібно більше 10).\n", rows);
		if (rows == 0)
			return 0;
	}

	char fullPib[MAX_ROWS][3][50];

	for (int i = 0; i < rows; ++i)
	{
		int col = 0;
		int k = 0;

		for (int j = 0; pib[i][j] != '\0'; ++j)
		{
			if (pib[i][j] == ' ')
			{
				fullPib[i][col][k] = '\0';
				col++;
				k = 0;
			}
			else
			{
				fullPib[i][col][k] = pib[i][j];
				k++;
			}
		}
		fullPib[i][col][k] = '\0';
	}

	print_unique_names(fullPib, rows);
	print_avg_surname_len(fullPib, rows);
	print_sorted_num_name_surname(fullPib, rows);

	return 0;
}