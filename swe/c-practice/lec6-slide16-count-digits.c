#include <stdio.h>

int main(void)
{
    int n, count;

    printf("Enter a nonnegative integer: ");
    scanf("%d", &n);

    count = 0;
    do {
        n = n / 10;
        count++;
    } while (n != 0);

    printf("The number has %d digit(s)\n", count);

    return 0;
}
