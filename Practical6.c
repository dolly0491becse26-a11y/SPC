#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\n a > b = %d", a > b);
    printf("\n a < b = %d", a < b);
    printf("\n a == b = %d", a == b);

    // Logical operators
    printf("\n\nLogical AND = %d", a > 5 && b < 10);
    printf("\nLogical OR = %d", a > 5 || b > 10);
    printf("\nLogical NOT = %d", !(a > b));

    // Assignment operators
    a += 5;
    printf("\n\nAfter += : %d", a);

    // Increment and decrement
    a++;
    printf("\nIncrement = %d", a);

    a--;
    printf("\nDecrement = %d", a);

    // Bitwise operators
    printf("\n\nBitwise AND = %d", 10 & 5);
    printf("\nBitwise OR = %d", 10 | 5);
    printf("\nBitwise XOR = %d", 10 ^ 5);

    return 0;
}
