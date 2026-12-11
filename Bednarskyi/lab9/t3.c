#include <stdio.h>
#include <string.h>
#include <ctype.h>

int checkEmail(char* email) {

    char* at = strchr(email, '@');
    if (at == NULL) return 0;
    if (strchr(at + 1, '@') != NULL) return 0;


    int prefixLen = at - email;
    if (prefixLen == 0) return 0;
    for (int i = 0; i < prefixLen; i++) {
        char c = email[i];
        if (!isalnum((unsigned char)c) && c != '.' && c != '_' && c != '-') {
            return 0;
        }
    }


    char* domain = at + 1;
    int len = strlen(domain);
    if (len == 0) return 0;
    if (domain[0] == '.' || domain[len - 1] == '.') return 0;
    if (strstr(domain, "..") != NULL) return 0;

    int dots = 0;
    for (int i = 0; i < len; i++) {
        char c = domain[i];
        if (c == '.') {
            dots++;
        } else if (!isalnum((unsigned char)c) && c != '-') {
            return 0;
        }
    }

    if (dots != 1 && dots != 2) return 0;

    return 1;
}

int main(void) {
    char email[100];

    printf("Введіть email: ");
    scanf("%99s", email);

    if (checkEmail(email)) {
        printf("Адреса правильна\n");
    } else {
        printf("Адреса неправильна\n");
    }
    return 0;
}