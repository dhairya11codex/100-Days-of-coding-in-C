#include <stdio.h>

int main(){
    float f = 0.0  , c ;

    printf("Enter celsius temp: ");
    scanf("%f", &c);
    f = (c * 9.0 / 5.0) + 32;
    printf("Celsius %.2f in fahrenheit: %.2f\n", c, f); 

    return 0;

}
