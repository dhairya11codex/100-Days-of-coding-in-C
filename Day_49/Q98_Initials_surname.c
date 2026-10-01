#include <stdio.h>
#include <string.h>

int main() {
    char name[200];
    int last_space = -1;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    int len = strlen(name);
    if (len > 0 && name[len - 1] == '\n') {
        name[len - 1] = '\0';
        len--;
    }

    for (int i = 0; i < len; i++) {
        if (name[i] == ' ') {
            last_space = i;
        }
    }

    if (last_space == -1) {
        printf("%s\n", name);
        return 0;
    }

    for (int i = 0; i < last_space; i++) {
        if ((i == 0 || name[i - 1] == ' ') && name[i] != ' ') {
            printf("%c.", name[i]);
        }
    }
    printf(" %s\n", name + last_space + 1);

    return 0;
}
