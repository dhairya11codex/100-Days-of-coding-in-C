#include <stdio.h>

enum Status {
    SUCCESS = 0,
    FAILURE = 1,
    TIMEOUT = 2
};

int main() {
    int x = SUCCESS;
    int y = FAILURE;
    int z = TIMEOUT;

    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n", x, y, z);

    return 0;
}
