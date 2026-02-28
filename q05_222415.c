#include <stdio.h>
int main() {
    int userType, password;

    printf("Enter user type (1=admin, 2=teacher, 3=student): ");
    scanf("%d", &userType);
    printf("Enter password: ");
    scanf("%d", &password);

    if (userType == 1) {
        if (password == 1234)
            printf("Welcome Admin Panel\n");
        else
            printf("Invalid password\n");
    }
    else if (userType == 2) {
        if (password == 2222)
            printf("Welcome Teacher Panel\n");
        else
            printf("Invalid password\n");
    }
    else if (userType == 3) {
        if (password == 3333)
            printf("Welcome Student Panel\n");
        else
            printf("Invalid password\n");
    }
    return 0;
}
