#include <stdio.h>

int main(void)
{
    float balance = 0.0f, amount;
    int command;

    printf("*** ACME checkbook-balancing program ***\n");

    do {
        printf("Commands: 0=clear, 1=credit, 2=debit, 3=balance, 4=exit\n");
        printf("Enter command: ");
        scanf("%d", &command);

        if (command == 0) {
            balance = 0.0f;
        } else if (command == 1) {
            printf("Enter amount of credit: ");
            scanf("%f", &amount);
            balance = balance + amount;
        } else if (command == 2) {
            printf("Enter amount of debit: ");
            scanf("%f", &amount);
            balance = balance - amount;
        } else if (command == 3) {
            printf("Current balance: $%.2f\n", balance);
        } else if (command == 4) {
            /* exit: nothing to do, loop will stop */
        } else {
            printf("Illegal command\n");
        }
    } while (command != 4);

    return 0;
}
