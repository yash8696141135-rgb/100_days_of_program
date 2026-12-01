#include <stdio.h>
#include <string.h>

int main() {
    char str[200], longest[200];
    int i, j = 0, maxLen = 0, currLen = 0;
    int start = 0, maxStart = 0;

    printf("Enter sentence: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    for (i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            if (currLen > maxLen) {
                maxLen = currLen;
                maxStart = start;
            }
            currLen = 0;
            start = i + 1;
        } else {
            currLen++;
        }
    }

    for (j = 0; j < maxLen; j++) {
        longest[j] = str[maxStart + j];
    }
    longest[j] = '\0';

    printf("%s", longest);
    return 0;
}