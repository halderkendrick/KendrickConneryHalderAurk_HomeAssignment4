#include <stdio.h>

int main() {
    int n, i, j;
    int a[50][50];
    int sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == 0 || i == n - 1 || j == 0 || j == n - 1) {
                sum += a[i][j];
            }
            else if (i == n / 2 && j == n / 2) {
                sum += a[i][j];
            }
        }
    }
    printf("%d\n", sum);

    return 0;
}
