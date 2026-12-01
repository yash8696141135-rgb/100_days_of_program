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

    // Step 1: Find candidate
    int candidate = nums[0];
    int count = 1;
    for (i = 1; i < n; i++) {
        if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
        if (count == 0) {
            candidate = nums[i];
            count = 1;
        }
    }

    // Step 2: Verify candidate
    int freq = 0;
    for (i = 0; i < n; i++) {
        if (nums[i] == candidate)
            freq++;
    }

    if (freq > n / 2)
        printf("%d", candidate);
    else
        printf("-1");

    return 0;
}