#include <stdio.h>

void circleArea(float radius) {
    // Using 3.14159 for PI
    float area = 3.14159 * radius * radius;
    printf("The area of the circle is: %.2f\n", area);
}

int main() {
    float userRadius;
    printf("Enter the radius of the circle: ");
    scanf("%f", &userRadius);//provide memory qddress to store input
    circleArea(userRadius);

    return 0;
}