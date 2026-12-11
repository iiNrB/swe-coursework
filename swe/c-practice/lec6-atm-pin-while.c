#include <stdio.h>
int main(void) {
    int pin, attempts = 3;
    const int correctPin = 4321;

    while (attempts > 0) {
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
    }
    return 0;
}
