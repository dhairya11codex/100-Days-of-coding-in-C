#include <stdio.h>

int main() {
    int len, breadth,  perimeter = 0, area = 0;

    printf("Enter 2 sides of the rectangle: ");
    scanf("%d %d", &len, &breadth);

    area = len * breadth;
    perimeter = 2 * (len + breadth);

    printf("Area of the rectangle: %d\n", area);
    printf("Perimeter: %d\n", perimeter);
  

    return 0;
}
