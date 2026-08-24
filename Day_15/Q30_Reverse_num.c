#include <stdio.h>

int main() {
    int n, reverse = 0, digit = 0, original = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
    original = n;

    while(n != 0){
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }
    printf("Reverse of %d: %d\n", original, reverse);
  
    return 0;
}
