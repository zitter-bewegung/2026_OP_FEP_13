#include <stdio.h>
#include <stdlib.h>

int main()
{
	FILE* file = fopen("mfile.txt", "w");
	
	if (file == NULL)
	{
		puts("Cannot open file.");
		exit(1);
	}

	int n;
	printf("Write a number of sentences (at least 10 sentences): ");
	scanf_s("%d", &n);
	getchar();

	if (n < 10)
	{
		printf("Error: incorrect number");
		fclose(file);
		return 1;
	}

	char line[500];

	for (int i = 0; i < n; i++)
	{
		printf("Enter %d sentence: ", i + 1);
		fgets(line, sizeof(line), stdin);
		fprintf(file, "%s", line);
	}

	fclose(file);

	return 0;
}

