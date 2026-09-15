#include <stdio.h>

int main() {
    int element;
    int arr[100] = {1, 2, 4, 5, 6};
    int size = 5;

    printf("Enter element to insert: ");
    scanf("%d", &element);

    int pos = 0;
    while (pos < size && arr[pos] < element) {
        pos++;
    }
    for (int i = size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = element;
    size++;

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
