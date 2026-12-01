#include <stdio.h>

int main() {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("File not found!");
        return 1;
    }

    int num, count = 0;
    int sum = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fp);

    if (count == 0) {
        printf("No numbers found!");
        return 0;
    }

    float avg = (float)sum / count;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}