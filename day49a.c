#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int i;

    printf("Enter name: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    // First letter of first word
    if (str[0] != '\0')
        printf("%c.", toupper(str[0]));

    // First letter after each space
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' && str[i + 1] != '\0' && str[i + 1] != ' ') {
            printf("%c.", toupper(str[i + 1]));
        }
    }

    return 0;
}