#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n][n];
    int sum = 0;
    int mid = n / 2;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if (i == 0 || i == n-1 || j == 0 || j == n-1 ||
                i == mid || j == mid) {
                sum += a[i][j];
            }
        }
    }

    printf("%d\n", sum);

    return 0;
}
