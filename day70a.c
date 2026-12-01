#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    // Remove trailing newline from fgets
    str[strcspn(str, "\n")] = '\0';

    int capitalize = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            capitalize = 1;
        } else if (capitalize && isalpha(str[i])) {
            str[i] = toupper(str[i]);
            capitalize = 0;
        } else {
            capitalize = 0;
        }
    }

    printf("%s", str);
    return 0;
}