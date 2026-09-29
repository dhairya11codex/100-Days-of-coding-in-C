#include <stdio.h>
#include <string.h>

int main() {
    char str[300], word[100], longest[100] = "";
    int j = 0, max_len = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; ; i++) {
        char c = str[i];
        if (c == ' ' || c == '\n' || c == '\0') {
            word[j] = '\0';
            if (j > max_len) {
                max_len = j;
                strcpy(longest, word);
            }
            j = 0;
            if (c == '\0' || c == '\n') {
                break;
            }
        } else {
            word[j++] = c;
        }
    }

    printf("%s\n", longest);

    return 0;
}
