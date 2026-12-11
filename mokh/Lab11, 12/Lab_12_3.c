#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void copyFile(const char* sourceName, const char* destName)
{
    FILE* inFile = fopen(sourceName, "rb");
    if (inFile == NULL)
    {
        printf("Cannot open %s\n", sourceName);
        return;
    }

    FILE* outFile = fopen(destName, "wb");
    if (outFile == NULL)
    {
        printf("Cannot create %s\n", destName);
        fclose(inFile);
        return;
    }

    char buffer[1024];
    int bytesRead;

    while ((bytesRead = (int)fread(buffer, 1, sizeof(buffer), inFile)) > 0)
    {
        fwrite(buffer, 1, bytesRead, outFile);
    }

    fclose(inFile);
    fclose(outFile);

    printf("Successfully copied %s -> %s\n", sourceName, destName);
}

int main()
{
    copyFile("document.pdf", "document_copy.pdf");

    copyFile("photo.jpg", "photo_copy.jpg");

    return 0;
}
