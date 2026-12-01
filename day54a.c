#include <stdio.h>

int main() {
    int n, x;
    printf("Enter n: ");
    scanf("%d", &n);

    int totalSum = n * (n + 1) / 2;
    int leftSum = 0;
    int pivot = -1;

    for (x = 1; x <= n; x++) {
        leftSum += x; // sum 1 to x
        // sum x to n = totalSum - sum(1 to x-1) = totalSum - (leftSum - x)
        int rightSum = totalSum - leftSum + x;

        if (leftSum == rightSum) {
            pivot = x;
            break;
        }
    }

    printf("%d", pivot);
    return 0;
}