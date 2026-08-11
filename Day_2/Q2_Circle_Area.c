#include <stdio.h>
#define PI 3.14

int main() {
    float radius;
    

    printf("Enter radius of the circle: ");
    scanf("%f", &radius);

    printf("Area of the circle: %.2f\n", PI * radius * radius);
    printf("Circumference: %.2f\n", 2 * PI * radius);
  

    return 0;
}
