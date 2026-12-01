#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int i, lastSpace = -1;

    printf("Enter name: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    // Find last space
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ')
            lastSpace = i;
    }

    // Print initials for all words except last
    if (str[0] != '\0')
        printf("%c.", toupper(str[0]));

    for (i = 0; i < lastSpace; i++) {
        if (str[i] == ' ' && str[i + 1] != '\0' && str[i + 1] != ' ') {
            printf("%c.", toupper(str[i + 1]));
        }
    }

    // Print surname in full
    if (lastSpace != -1) {
        printf(" ");
        for (i = lastSpace + 1; str[i] != '\0'; i++) {
            printf("%c", str[i]);
        }
    }

    return 0;
}