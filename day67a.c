#include <stdio.h>

int main() {
    int m, n, i, j, k;
    printf("Enter size of nums1: ");
    scanf("%d", &m);
    printf("Enter size of nums2: ");
    scanf("%d", &n);

    int nums1[100], nums2[100], merged[200];

    printf("Enter %d elements of nums1: ", m);
    for (i = 0; i < m; i++) scanf("%d", &nums1[i]);

    printf("Enter %d elements of nums2: ", n);
    for (i = 0; i < n; i++) scanf("%d", &nums2[i]);

    i = 0; j = 0; k = 0;
    while (i < m && j < n) {
        if (nums1[i] <= nums2[j])
            merged[k++] = nums1[i++];
        else
            merged[k++] = nums2[j++];
    }

    while (i < m) merged[k++] = nums1[i++];
    while (j < n) merged[k++] = nums2[j++];

    for (i = 0; i < m + n; i++)
        printf("%d ", merged[i]);

    return 0;
}