#include <stdio.h>
int main(void) {
    int pin;
    const int correctPin = 4321;

    printf("Enter PIN: ");
    scanf("%d", &pin);

    if (pin == correctPin) {
        printf("Access Granted\n");
    } else {
        printf("Wrong PIN. Attempts left: 2\n");
        printf("Enter PIN: ");
        scanf("%d", &pin);

        if (pin == correctPin) {
            printf("Access Granted\n");
        } else {
            printf("Wrong PIN. Attempts left: 1\n");
            printf("Enter PIN: ");
            scanf("%d", &pin);

            if (pin == correctPin) {
                printf("Access Granted\n");
            } else {
                printf("Card blocked\n");
            }
        }
    }

    return 0;
}
