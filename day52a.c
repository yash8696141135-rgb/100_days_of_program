#include <stdio.h>

int ceilIndex(int arr[], int n, int x) {
    int low = 0, high = n - 1, ans = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] >= x) {
            ans = mid;
            high = mid - 1; // try to find smaller ceil on left
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int n, x, i;
    printf("Enter size: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter %d sorted elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter x: ");
    scanf("%d", &x);

    printf("%d", ceilIndex(arr, n, x));
    return 0;
}