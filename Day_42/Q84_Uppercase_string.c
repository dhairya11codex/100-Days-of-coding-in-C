#include <stdio.h>
#define MAX 100

int main() {
    char arr[MAX];

    printf("Enter string: ");
    fgets(arr, MAX, stdin);

    for (int i = 0; arr[i] != '\0' && arr[i] != '\n'; i++) {
        if (arr[i] >= 'a' && arr[i] <= 'z') {
            arr[i] = arr[i] - 32;
        }
    }

    printf("%s", arr);

    return 0;
}
