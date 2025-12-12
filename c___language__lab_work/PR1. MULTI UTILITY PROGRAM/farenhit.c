#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    // Input temperature in Celsius
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Convert to Fahrenheit
    fahrenheit = (9.0 / 5.0) * celsius + 32;

    // Output the result
    printf("Temperature in Fahrenheit: %.1f\n", fahrenheit);

    return 0;
}
