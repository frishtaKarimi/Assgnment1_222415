#include <stdio.h>
int main() {
    int num, digit, sum = 0, oddCount = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        digit = num % 10;
        sum += digit;
        if (digit % 2 != 0)
            oddCount++;
        num /= 10;
    }

    printf("Sum of digits = %d\n", sum);
    printf("Odd digits count = %d\n", oddCount);
    return 0;
}
