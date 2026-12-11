#include <stdio.h>
int main(void) {
    int pin, attempts = 3;
    const int correctPin = 4321;

    do {
        printf("Enter PIN: ");
        scanf("%d", &pin);

        if (pin == correctPin) {
            printf("Access Granted\n");
            break;
        }

        attempts--;
        if (attempts > 0)
            printf("Wrong PIN. Attempts left: %d\n", attempts);
        else
            printf("Card blocked\n");
    } while (attempts > 0);

    return 0;
}
