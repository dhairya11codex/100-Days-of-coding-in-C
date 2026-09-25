#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char arr[MAX];

    printf("Enter string: ");
    fgets(arr, MAX, stdin);

    int len = strlen(arr);
    if (len > 0 && arr[len - 1] == '\n') {
        arr[len - 1] = '\0';
        len--;
    }

    for (int i = len - 1; i >= 0; i--) {
        printf("%c", arr[i]);
    }
    printf("\n");

    return 0;
}
