#include <stdio.h>

int main() {
    char source[100], dest[100];
    
    printf("Enter source filename: ");
    scanf("%s", source);
    printf("Enter destination filename: ");
    scanf("%s", dest);

    FILE *src = fopen(source, "r");
    if (src == NULL) {
        printf("Source file not found!");
        return 1;
    }

    FILE *dst = fopen(dest, "w");
    if (dst == NULL) {
        printf("Error creating destination file!");
        fclose(src);
        return 1;
    }

    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dst);
    }

    fclose(src);
    fclose(dst);

    printf("File copied successfully to %s", dest);
    return 0;
}