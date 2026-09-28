#include <stdio.h>

int main() {
    char str[200];
    int seen[26] = {0};

    printf("Enter a string: ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            int idx = str[i] - 'a';
            if (seen[idx] == 1) {
                printf("%c\n", str[i]);
                return 0;
            }
            seen[idx] = 1;
        }
    }

    printf("No repeating character\n");

    return 0;
}
