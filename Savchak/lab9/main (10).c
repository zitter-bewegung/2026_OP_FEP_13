/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main(void) {
    char str[256];
    printf("Введіть прислів'я (7+ слів):\n");
    fgets(str, sizeof(str), stdin);
    
size_t len = strlen(str);
if (len > 0 && str[len - 1] == '\n') {
    str[len - 1] = '\0';
}

char *word = strtok(str, " ");
while (word != NULL) {
    int w_len = strlen(word);
    
    
    for (int i = w_len - 1; i >= 0; i--) {
        printf("%c", word[i]);
    }
    printf("\n");
    
    word = strtok(NULL, " ");
}

return 0;
}