#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x;
    char ch;

    // Find maximum of three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    x = (float)a;
    printf("Integer to Float = %.2f\n", x);

    x = (float)b;
    printf("Integer to Float = %.2f\n", x);

    ch = 'A';
    printf("Character = %c\n", ch);
    printf("Character to Integer = %d\n", (int)ch);

    return 0;
}
