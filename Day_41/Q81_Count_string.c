#include <stdio.h>
#define MAX 100

int main() {
    int count = 0;
    char arr[MAX];

    printf("Enter string: ");
    fgets(arr, MAX, stdin);

    for (int i = 0; arr[i] != '\0' && arr[i] != '\n'; i++) {
        count++;
    }
    printf("%d\n", count);

    return 0;
}
