#include <stdio.h>

int main() {
    float base, hraPercent, daPercent, taPercent;
    float hra, da, ta, gross;

    // Input
    printf("Enter Base Salary: ");
    scanf("%f", &base);

    printf("Enter HRA percentage: ");
    scanf("%f", &hraPercent);

    printf("Enter DA percentage: ");
    scanf("%f", &daPercent);

    printf("Enter TA percentage: ");
    scanf("%f", &taPercent);

    // Calculations
    hra = (hraPercent * base) / 100;
    da = (daPercent * base) / 100;
    ta = (taPercent * base) / 100;

    gross = base + hra + da + ta;

    // Output
    printf("Gross Salary: Rs. %.2f\n", gross);

    return 0;
}
