#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("sample.txt", "r");

    if (fp == NULL) {
        printf("File not found!");
        return 1;
    }

    int ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (ch == '\n')
            lines++;

        if (ch == ' ' || ch == '\n' || ch == '\t') {
            inWord = 0;
        } else if (inWord == 0) {
            inWord = 1;
            words++;
        }
    }

    // If file doesn't end with newline but has content, count last line
    if (characters > 0) {
        // Check last char - we already counted lines by \n
        // For sample: 1 \n = 1, but there are 2 lines
        // So if last char wasn't \n, add 1
        // Simple fix: if file not empty, lines = lines + 1 if needed
        // We'll re-check by seeking
        fseek(fp, -1, SEEK_END);
        if (fgetc(fp) != '\n')
            lines++;
    }

    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d", lines);

    fclose(fp);
    return 0;
}