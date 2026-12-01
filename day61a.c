#include <stdio.h>

int main() {
    int n, k, i, j;
    printf("Enter size: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    for (i = 0; i <= n - k; i++) {
        int firstNeg = 0;
        for (j = i; j < i + k; j++) {
            if (arr[j] < 0) {
                firstNeg = arr[j];
                break; // first negative in window
            }
        }
        printf("%d ", firstNeg);
    }

    return 0;
}