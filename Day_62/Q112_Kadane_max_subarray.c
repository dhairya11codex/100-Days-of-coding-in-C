#include <stdio.h>

int main() {
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int curr = arr[0];
    int best = arr[0];
    for (int i = 1; i < n; i++) {
        if (curr + arr[i] > arr[i]) {
            curr = curr + arr[i];
        } else {
            curr = arr[i];
        }
        if (curr > best) {
            best = curr;
        }
    }

    printf("%d\n", best);

    return 0;
}
