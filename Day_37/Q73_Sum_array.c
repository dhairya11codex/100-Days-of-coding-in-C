#include <stdio.h>

int main() {
    int m, n;
    int i, j;

    printf("Enter dimensions of matrix (m n): ");
    scanf("%d %d", &m, &n);

    int arr[m][n];
    int sum[m];

    printf("Enter elements of matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (i = 0; i < m; i++) {
        sum[i] = 0;
        for (j = 0; j < n; j++) {
            sum[i] += arr[i][j];
        }
    }

    for (i = 0; i < m; i++) {
        printf("%d ", sum[i]);
    }
    printf("\n");

    return 0;
}
