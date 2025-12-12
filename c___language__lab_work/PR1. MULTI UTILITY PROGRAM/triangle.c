#include <stdio.h>

int main() {
    int angle1, angle2, angle3;

    // Input
    printf("Enter first angle: ");
    scanf("%d", &angle1);

    printf("Enter second angle: ");
    scanf("%d", &angle2);

    // Calculate third angle
    angle3 = 180 - (angle1 + angle2);

    // Output
    printf("Third angle: %d\n", angle3);

    return 0;
}
