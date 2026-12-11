#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    char fi1[256], fi2[256];
    printf("Введіть вхідний файл (.pdf або .jpg): ");
    scanf("%s",fi1);
    int len=strlen(fi1);
    if (len< 4||(strcmp(fi1+len-4,".pdf")!= 0&& strcmp(fi1+len-4,".jpg") != 0)) {
        printf("Помилкаааааааааааааа файл має бути .pdf або .jpg!\n");
        return 1;
    }

    printf("Введіть ім'я нового файлу: ");
    scanf("%255s",fi2);
    FILE *f1 = fopen(fi1, "rb");
    if (!f1) {
        printf("Файл не знайдено!\n");
        return 1;
    }
    fseek(f1,0,SEEK_END);
    long size=ftell(f1);
    rewind(f1);
    unsigned char *buf=(unsigned char *)malloc(size);
    fread(buf,1,size,f1);
    fclose(f1);
    FILE *f2 = fopen(fi2, "wb");
    fwrite(buf,1,size,f2);
    fclose(f2);
    free(buf);
    return 0;
}
