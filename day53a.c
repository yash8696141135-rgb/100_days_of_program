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

    int totalSum = 0;
    for (i = 0; i < n; i++) {
        totalSum += nums[i];
    }

    int leftSum = 0;
    int pivot = -1;

    for (i = 0; i < n; i++) {
        // rightSum = totalSum - leftSum - nums[i]
        if (leftSum == totalSum - leftSum - nums[i]) {
            pivot = i;
            break; // leftmost pivot
        }
        leftSum += nums[i];
    }

    printf("%d", pivot);
    return 0;
}