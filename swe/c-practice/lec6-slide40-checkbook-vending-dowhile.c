#include <stdio.h>
int main(void) {
    int coin, total = 0;

    do {
        printf("Insert coin (0 to cancel): ");
        scanf("%d", &coin);

        if (coin == 0) {
            break;
        } else if (coin == 1 || coin == 2 || coin == 5 || coin == 10) {
            total = total + coin;
            if (total >= 20)
                continue;
        } else {
            printf("Invalid coin, try again\n");
        }
    } while (total < 20);

    if (coin == 0)
        printf("Cancelled. Returning Tk %d\n", total);
    else {
        printf("Total reached: %d\n", total);
        printf("Change returned: %d\n", total - 20);
    }

    return 0;
}
