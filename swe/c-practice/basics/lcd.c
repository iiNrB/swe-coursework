/* Finds the LCD (lowest common denominator / LCM) of two integers */
/* Uses only Lectures 1-5: printf/scanf, expressions, if, while    */

#include <stdio.h>

int main(void)
{
    int m, n, a, b, remainder, gcd, lcd;

    printf("Enter two integers: ");
    scanf("%d %d", &m, &n);

    /* GCD using Euclid's algorithm (same idea as Lab 05, Task 2) */
    a = m;
    b = n;
    while (b != 0) {
        remainder = a % b;
        a = b;
        b = remainder;
    }
    gcd = a;

    /* LCD = (m * n) / GCD; divide first so the product doesn't overflow */
    if (gcd == 0)
        lcd = 0;
    else
        lcd = m / gcd * n;

    if (lcd < 0)
        lcd = -lcd;

    printf("Lowest common denominator: %d\n", lcd);

    return 0;
}
