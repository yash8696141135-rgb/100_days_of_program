#include <stdio.h>

int main() {
    // --- Write records ---
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!");
        return 1;
    }

    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char name[50];
        int roll, marks;
        printf("Enter Name, Roll, Marks for student %d: ", i + 1);
        scanf("%s %d %d", name, &roll, &marks);
        fprintf(fp, "%s %d %d\n", name, roll, marks);
    }
    fclose(fp);

    // --- Read records ---
    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!");
        return 1;
    }

    char name[50];
    int roll, marks;
    printf("\n--- Student Records ---\n");
    while (fscanf(fp, "%s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", name, roll, marks);
    }
    fclose(fp);
    return 0;
}