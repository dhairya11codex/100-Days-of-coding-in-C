#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char arr[MAX];

    printf("Enter string: ");
    scanf("%s", arr);

    int i = 0;
    int j = strlen(arr) - 1;
    while (i < j) {
        if (arr[i] != arr[j]) {
            printf("Not palindrome\n");
            return 0;
        }
        i++;
        j--;
    }
    printf("Palindrome\n");

    return 0;
}
