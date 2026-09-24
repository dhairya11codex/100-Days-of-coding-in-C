#include <stdio.h>
#define MAX 100

int main() {
    int vowel_count = 0, consonant_count = 0;
    char arr[MAX];

    printf("Enter string: ");
    fgets(arr, MAX, stdin);

    for (int i = 0; arr[i] != '\0' && arr[i] != '\n'; i++) {
        char ch = arr[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowel_count++;
        } else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            consonant_count++;
        }
    }
    printf("Number of vowels: %d\n", vowel_count);
    printf("Number of consonants: %d\n", consonant_count);

    return 0;
}
