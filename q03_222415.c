#include <stdio.h>
int main() {
    int age, day;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Day type (1 = weekend, 0 = weekday): ");
    scanf("%d", &day);

    if (age < 10)
        printf("Ticket price = 60\n");
    else {
        if (age <= 25) {
            if (day == 0)
                printf("Ticket price = 100\n");
            else
                printf("Ticket price = 120\n");
        } else {
            if (day == 0)
                printf("Ticket price = 140\n");
            else
                printf("Ticket price = 160\n");
        }
    }
    return 0;
}
