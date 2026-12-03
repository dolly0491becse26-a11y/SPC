#include <stdio.h>

int main() {
    int b[10], sum = 0, max = 0, min, n, position, i, j;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &b[i]);
    }

    scanf("%d", &position);

    for (i = position; i < n - 1; i++) {
        b[j] = b[j - 1];
    }
    n--;
    for (i = 0; i <= n; i++) {
        printf("%d ", b[i]);
    }
    return 0;
}
