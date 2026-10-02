#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int first = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (!first) {
                printf(",");
            }
            for (int k = i; k <= j; k++) {
                printf("%c", str[k]);
            }
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
