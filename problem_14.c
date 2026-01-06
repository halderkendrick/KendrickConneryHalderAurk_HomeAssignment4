#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);

    int a[m][n];
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            for(int x = 0; x <= i; x++) {
                for(int y = 0; y < n; y++) {
                    if(x == i && y >= j) break;

                    if(a[i][j] == a[x][y]) {
                        a[i][j] = -1;
                        goto skip;
                    }
                }
            }
            skip:;
        }
    }
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
