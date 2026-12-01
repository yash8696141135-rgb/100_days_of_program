#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopper(struct Student s[], int n) {
    struct Student top = s[0];
    for (int i = 1; i < n; i++) {
        if (s[i].marks > top.marks) {
            top = s[i];
        }
    }
    return top;
}

int main() {
    struct Student s[3], top;

    for (int i = 0; i < 3; i++) {
        scanf("%s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    top = findTopper(s, 3);

    printf("Top Student: %s | Roll: %d | Marks: %.0f",
           top.name, top.roll_no, top.marks);

    return 0;
}