#include <stdio.h>
int main() {
    int total, attended;
    float percentage;

    printf("Enter total classes: ");
    scanf("%d", &total);
    printf("Enter attended classes: ");
    scanf("%d", &attended);

    percentage = (attended * 100.0) / total;

    if (percentage >= 75)
        printf("Allowed to sit in exam\n");
    else {
        printf("Not allowed\n");
        int required = (0.75 * total) - attended;
        if ((0.75 * total) > (int)(0.75 * total))
            required++;
        printf("You needed %d more classes to reach 75%%\n", required);
    }

    return 0;
}
