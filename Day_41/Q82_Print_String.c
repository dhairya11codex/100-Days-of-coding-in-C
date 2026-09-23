#include <stdio.h>
#define MAX 100

int main() {
    char arr[MAX];

    printf("Enter string: ");
    fgets(arr, MAX, stdin);

    for (int i = 0; arr[i] != '\0' && arr[i] != '\n'; i++) {
        printf("%c\n", arr[i]);
    }

    return 0;
}
