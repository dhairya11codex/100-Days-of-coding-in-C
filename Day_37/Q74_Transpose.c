#include <stdio.h>

int main() {
    int m, n;
    int i, j;

    printf("Enter dimensions of matrix (m n): ");
    scanf("%d %d", &m, &n);

    int arr[m][n];
    int arr2[n][m];

    printf("Enter elements of matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            arr2[j][i] = arr[i][j];
        }
    }
    printf("Original matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("Transposed matrix: \n");
    

    for(int i =0; i < n; i++){
        for(int j = 0; j <m; j++){
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }
  

 

    return 0;
}
