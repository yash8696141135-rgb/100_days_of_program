#include <stdio.h>

enum Menu {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main() {
    enum Menu choice = ADD;
    int a = 10, b = 20;
    int result;

    switch (choice) {
        case ADD:
            result = a + b;
            printf("%d", result);
            break;
        case SUBTRACT:
            result = a - b;
            printf("%d", result);
            break;
        case MULTIPLY:
            result = a * b;
            printf("%d", result);
            break;
    }
    return 0;
}