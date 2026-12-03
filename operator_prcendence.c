#include <stdio.h>

int main()
{
    int a, b, c, d, e;
    int defaultValue, controlledValue;

    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    defaultValue = a + b * c / d - e;

    controlledValue = (a + b) * c / (d - e);

    printf("%d\n", defaultValue);
    printf("%d\n", controlledValue);

    return 0;
}
