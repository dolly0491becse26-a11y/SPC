#include <stdio.h>

int main() {
    int a[10], sum = 0, max = 0, min, n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    min = a[0];
    for (int j = 0; j < n; j++) {
        printf("%d", a[j]);
        if (max < a[j]) {
            max = a[j];
        }
        if (min > a[j]) {
            min = a[j];
        }
    }
    printf("\n%d %d %d ", sum, max, min);

    return 0;
}
