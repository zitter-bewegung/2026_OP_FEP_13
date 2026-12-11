#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <windows.h>

void reversed_words(char* word[], int count)
{
	for (int i = 0; i < count; i++)
	{
		int lenth = strlen(word[i]);
		for (int j = lenth - 1; j >= 0; j--)
			printf("%c", word[i][j]);
		printf("\n");
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char sent[300];
	char* word[100];
	int count = 0;

	printf("¬вед≥ть присл≥в'€ або афоризм (б≥льше 7 сл≥в): ");
	fgets(sent, sizeof(sent), stdin);

	char* token = strtok(sent, " \n");

	while (token != NULL)
	{
		word[count] = token;
		count++;
		token = strtok(NULL, " \n");
	}

	if (count < 7)
	{
		printf("¬и ввели не в≥рно (менше 7 сл≥в)\n");
		return 0;
	}
	
	printf("\n–езультат:\n");
	reversed_words(word, count);

	return 0;
}
