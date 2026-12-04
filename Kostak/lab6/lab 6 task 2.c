#include <stdio.h>
#include <ctype.h>

int main(void) {
    char sentence[256];
    int vowels = 0, consonants = 0;
    int i = 0;

    printf("Введіть речення: ");
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 1;
    }

    while (sentence[i] != '\0') {
        char ch = (char)tolower((unsigned char)sentence[i]);
        i++;

        if (ch == '\n') {
            break;
        }

        if (!isalpha((unsigned char)ch)) {
            continue;
        }

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'y') {
            vowels++;
        } else {
            consonants++;
        }
    }

    printf("Голосні: %d\n", vowels);
    printf("Приголосні: %d\n", consonants);

    return 0;
}