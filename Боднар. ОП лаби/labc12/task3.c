#include <stdio.h>

void copy(char *name, char *newname){
    FILE *a = fopen(name, "rb");

    if(a == NULL){
        printf("Error opening %s\n", name);
        return;
    }

    FILE *b = fopen(newname, "wb");

    if(b == NULL){
        printf("Error creating file\n");
        fclose(a);
        return;
    }

    char x[1024];
    int n;

    while((n = fread(x, 1, 1024, a)) > 0){
        fwrite(x, 1, n, b);
    }

    fclose(a);
    fclose(b);

    printf("Copy completed: %s\n", newname);
}

int main(){
    copy("file.pdf", "copy.pdf");
    copy("photo.jpg", "copy.jpg");

    return 0;
}