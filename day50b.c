#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int i, j, k;
    int len, first = 1;

    printf("Enter string: ");
    scanf("%s", str);
    len = strlen(str);

    for (i = 0; i < len; i++) {
        for (j = i; j < len; j++) {
            if (!first)
                printf(",");
            first = 0;
            for (k = i; k <= j; k++) {
                printf("%c", str[k]);
            }
        }
    }

    return 0;
}