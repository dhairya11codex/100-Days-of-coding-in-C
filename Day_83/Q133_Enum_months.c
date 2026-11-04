#include <stdio.h>

enum Month {
    JAN = 1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};

int main() {
    char *names[] = {
        "", "JAN", "FEB", "MAR", "APR", "MAY", "JUN",
        "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"
    };

    for (enum Month m = JAN; m <= DEC; m++) {
        if (m == FEB) {
            printf("%s: 28 or 29 days\n", names[m]);
        } else if (m == APR || m == JUN || m == SEP || m == NOV) {
            printf("%s: 30 days\n", names[m]);
        } else {
            printf("%s: 31 days\n", names[m]);
        }
    }

    return 0;
}
