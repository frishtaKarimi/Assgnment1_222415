#include <stdio.h>
int main() {
    float price, total = 0, finalBill;

    while (1) {
        printf("Enter product price (0 to stop): ");
        scanf("%f", &price);
        if (price == 0)
            break;
        total += price;
    }

    if (total > 2000)
        finalBill = total - (total * 0.15);
    else
        finalBill = total - (total * 0.05);

    printf("Total bill after discount = %.2f\n", finalBill);
    return 0;
}
