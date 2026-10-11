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

    if (k > n || k <= 0) {
        printf("Invalid k\n");
        return 0;
    }

    int sum = 0;
    for (int i = 0; i < k; i++) {
        sum += arr[i];
    }

    int max_sum = sum;
    for (int i = k; i < n; i++) {
        sum = sum + arr[i] - arr[i - k];
        if (sum > max_sum) {
            max_sum = sum;
        }
    }

    printf("%d\n", max_sum);

    return 0;
}
