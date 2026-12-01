#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int freq[26] = {0};
    int i;
    char ans = '\0';

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            freq[str[i] - 'a']++;
            if (freq[str[i] - 'a'] == 2) {
                ans = str[i];
                break;
            }
        }
    }

    if (ans != '\0')
        printf("%c", ans);
    else
        printf("No repeating character");

    return 0;
}