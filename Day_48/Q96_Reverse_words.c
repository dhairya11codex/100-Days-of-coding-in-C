#include <stdio.h>

int main() {
    char str[300];
    int start = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            for (int k = i - 1; k >= start; k--) {
                printf("%c", str[k]);
            }
            if (str[i] == ' ') {
                printf(" ");
            } else {
                printf("\n");
                break;
            }
            start = i + 1;
        }
    }

    return 0;
}
