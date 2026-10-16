#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    int last[256];

    for (int i = 0; i < 256; i++) {
        last[i] = -1;
    }

    printf("Enter a string: ");
    scanf("%s", s);

    int start = 0, max_len = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        int ch = s[i];
        if (last[ch] >= start) {
            start = last[ch] + 1;
        }
        last[ch] = i;
        int len = i - start + 1;
        if (len > max_len) {
            max_len = len;
        }
    }

    printf("%d\n", max_len);

    return 0;
}
