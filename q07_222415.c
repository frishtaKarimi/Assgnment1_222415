#include <stdio.h>
int main() {
    int pin;
    for (int i = 1; i <= 3; i++) {
        printf("Enter PIN: ");
        scanf("%d", &pin);
        if (pin == 5555) {
            printf("Access Granted\n");
            return 0;
        }
    }
    printf("Account Locked\n");
    return 0;
}
