#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 25.678;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    printf("Double = %lf\n", d);

    printf("\nSize of int = %zu bytes", sizeof(a));
    printf("\nSize of float = %zu bytes", sizeof(b));
    printf("\nSize of char = %zu bytes", sizeof(c));
    printf("\nSize of double = %zu bytes", sizeof(d));

    printf("\n\nAddition = %d", a + 5);
    printf("\nSubtraction = %d", a - 5);
    printf("\nMultiplication = %d", a * 5);
    printf("\nDivision = %d", a / 5);

    return 0;
}
