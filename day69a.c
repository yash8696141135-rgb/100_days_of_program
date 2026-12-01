#include <stdio.h>

int main() {
    int n, i;
    printf("Enter size: ");
    scanf("%d", &n);

    int nums[100];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int seen[1000] = {0}; // assumes values < 1000
    for (i = 0; i < n; i++) {
        if (seen[nums[i]] == 1) {
            printf("%d", nums[i]);
            return 0;
        }
        seen[nums[i]] = 1;
    }

    return 0;
}