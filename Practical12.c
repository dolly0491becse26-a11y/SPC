#include <stdio.h>

int main()
{
    int n, temp, rem, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    if (temp == 0)
        count = 1;

    while (temp != 0)
    {
        rem = temp % 10;
        count++;
        rev = rev * 10 + rem;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d", rev);

    return 0;
}
