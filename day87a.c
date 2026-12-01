#include <stdio.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

int main() {
    enum Role role = GUEST;

    switch (role) {
        case ADMIN:
            printf("Welcome Admin! You have full access.");
            break;
        case USER:
            printf("Welcome User! You have limited access.");
            break;
        case GUEST:
            printf("Welcome Guest!");
            break;
    }
    return 0;
}