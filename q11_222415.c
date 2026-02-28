#include <stdio.h>
int main() {
    for (char ch = 'A'; ch <= 'D'; ch++) {
        for (char i = 'A'; i <= ch; i++) {
            printf("%c", i);
        }
        printf("\n");
    }
    return 0;
}
