#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

static int is_valid_prefix_char(unsigned char c) {
    return isalnum(c) || c == '.' || c == '_' || c == '-' || c == '+';
}

static int is_valid_domain_char(unsigned char c) {
    return isalnum(c) || c == '-';
}

int main(void) {
    setlocale(LC_ALL, "");

    char email[256];
    printf("Введіть адресу електронної пошти: ");
    if (scanf("%255s", email) != 1) {
        return 1;
    }

    size_t len = strlen(email);
    int at_count = 0;
    size_t at_pos = 0;

    for (size_t i = 0; i < len; i++) {
        if (email[i] == '@') {
            at_count++;
            at_pos = i;
        }
    }

    if (at_count != 1 || at_pos == 0 || at_pos >= len - 1) {
        printf("НЕПРАВИЛЬНА адреса\n");
        return 0;
    }

    if (strstr(email, "..") != NULL) {
        printf("НЕПРАВИЛЬНА адреса\n");
        return 0;
    }

    if (email[0] == '.' || email[at_pos - 1] == '.') {
        printf("НЕПРАВИЛЬНА адреса\n");
        return 0;
    }
    for (size_t i = 0; i < at_pos; i++) {
        if (!is_valid_prefix_char((unsigned char)email[i])) {
            printf("НЕПРАВИЛЬНА адреса\n");
            return 0;
        }
    }

    const char *domain = email + at_pos + 1;
    size_t d_len = strlen(domain);
    if (domain[0] == '.' || domain[d_len - 1] == '.') {
        printf("НЕПРАВИЛЬНА адреса\n");
        return 0;
    }

    int dot_count = 0;
    for (size_t i = 0; i < d_len; i++) {
        if (domain[i] == '.') {
            dot_count++;
        } else if (!is_valid_domain_char((unsigned char)domain[i])) {
            printf("НЕПРАВИЛЬНА адреса\n");
            return 0;
        }
    }

    if (dot_count < 1 || dot_count > 2) {
        printf("НЕПРАВИЛЬНА адреса\n");
        return 0;
    }

    char domain_copy[256];
    strcpy(domain_copy, domain);
    int segments = 0;
    char *part = strtok(domain_copy, ".");
    while (part != NULL) {
        size_t p_len = strlen(part);
        if (p_len == 0 || part[0] == '-' || part[p_len - 1] == '-') {
            printf("НЕПРАВИЛЬНА адреса\n");
            return 0;
        }
        segments++;
        part = strtok(NULL, ".");
    }

    if (segments < 2 || segments > 3) {
        printf("НЕПРАВИЛЬНА адреса\n");
        return 0;
    }

    printf("ПРАВИЛЬНА адреса\n");
    return 0;
}