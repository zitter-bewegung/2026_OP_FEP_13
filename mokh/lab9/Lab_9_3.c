#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

#define MAX_LEN 100

// Допоміжна функція: перевіряє, чи дозволений символ у частині адреси
int isAllowedChar(char c) {
	return isalnum((unsigned char)c) || c == '.' || c == '-' || c == '_';
}

// Функція перевірки валідності email
int isValidEmail(const char* email) {
	int len = (int)strlen(email);
	if (len < 5) return 0; // Мінімальний вигляд a@b.c — 5 символів

	// 1. Шукаємо символ '@' і перевіряємо, щоб він був лише один
	const char* atPtr = strchr(email, '@');
	if (atPtr == NULL) return 0;                    // Немає '@'
	if (strchr(atPtr + 1, '@') != NULL) return 0;   // Більше одного '@'

	int atIndex = (int)(atPtr - email);
	if (atIndex == 0) return 0;                     // Порожній префікс (починається з '@')

	// 2. Перевірка префікса (до '@')
	if (email[0] == '.' || email[atIndex - 1] == '.') return 0; // Крапка на початку або перед '@'
	for (int i = 0; i < atIndex; ++i) {
		if (!isAllowedChar(email[i])) return 0;
		if (email[i] == '.' && email[i + 1] == '.') return 0;   // Дві крапки поспіль
	}
	// 3. Перевірка доменної частини (після '@')
	const char* domain = atPtr + 1;
	int domainLen = (int)strlen(domain);
	if (domainLen < 3) return 0;                    // Мінімум "a.b"

	// Крапка не може бути одразу після '@' або в самому кінці
	if (domain[0] == '.' || domain[domainLen - 1] == '.') return 0;

	int dotCount = 0;
	for (int i = 0; i < domainLen; ++i) {
		if (!isAllowedChar(domain[i])) return 0;
		if (domain[i] == '.') {
			dotCount++;
			if (domain[i + 1] == '.') return 0;     // Дві крапки поспіль (напр. gmail..com)
		}
	}

	// За форматом префікс@домен1.домен2[.домен3] має бути 1 або 2 крапки у домені
	if (dotCount < 1 || dotCount > 2) return 0;

	return 1; // Усі перевірки пройдено успішно
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char email[MAX_LEN];

	printf("Введіть електронну пошту: ");
	fgets(email, sizeof(email), stdin);
	email[strcspn(email, "\n")] = '\0'; // Видаляємо символ Enter

	if (isValidEmail(email)) {
		printf("Результат: Адреса \"%s\" ПРАВИЛЬНА.\n", email);
	}
	else {
		printf("Результат: Адреса \"%s\" НЕПРАВИЛЬНА.\n", email);
	}
	return 0;
}
