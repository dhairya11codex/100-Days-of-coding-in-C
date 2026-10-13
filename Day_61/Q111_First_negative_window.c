#include <stdio.h>

int main() {
    int n, k;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    for (int i = 0; i <= n - k; i++) {
        int neg = 0;
        for (int j = i; j < i + k; j++) {
            if (arr[j] < 0) {
                neg = arr[j];
                break;
            }
        }
        printf("%d ", neg);
    }
    printf("\n");

    return 0;
}
