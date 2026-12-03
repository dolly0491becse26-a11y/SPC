#include <stdio.h>

int main()
{
    int n, hundreds, tens, units, sum;

    scanf("%d", &n);

    hundreds = n / 100;
    tens = (n / 10) % 10;
    units = n % 10;

    sum = hundreds + tens + units;

    printf("%d\n", hundreds);
    printf("%d\n", tens);
    printf("%d\n", units);
    printf("%d", sum);

    return 0;
}
