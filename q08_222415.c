#include <stdio.h>
int main() {
    int input, booked = 0, empty = 0;

    for (int i = 1; i <= 40; i++) {
        printf("Seat %d (1=booked, 0=empty): ", i);
        scanf("%d", &input);

        if (input == 1)
            booked++;
        else
            empty++;

        if (booked == 40)
            break;
    }

    printf("Total booked = %d\n", booked);
    printf("Total empty = %d\n", empty);
    return 0;
}
