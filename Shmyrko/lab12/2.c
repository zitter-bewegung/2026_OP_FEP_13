#include <stdio.h>
int main() {
    char text[10000];
    FILE *f1 = fopen("mfile.txt","r");
    if (!f1) {
        printf("Помилкаааа не вадлось відкрити файл\n");
        return 1;
    }
    int len=fread(text,1,sizeof(text)-1,f1);
    text[len]='\0';
    fclose(f1);
    printf("Вміст файлу mfile.txt:\n%s\n",text);
    int l=0,chars=0;
    for (int i=0;i<len;i++) {
        if (text[i]=='\n')l++;
        else{
            chars++;
        }
    }
    printf("Рядків:%d\n",l);
    printf("Середня довжина:%.2f\n", l > 0 ? (double)chars/l : 0);
    FILE *f2 = fopen("xfile.txt", "w");
    for (int i=len-2;i>= 0;i--) {
        fputc(text[i],f2);
    }
    fputc('\n',f2);
    fclose(f2);
    return 0;
}
