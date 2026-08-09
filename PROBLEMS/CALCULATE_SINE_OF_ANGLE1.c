#include <stdio.h>
#include <math.h>

#define PI 3.14159265

int main() {
    double angle_deg, angle_rad, result;

    // Input the angle in degrees
    printf("Enter the angle in degrees: ");
    scanf("%lf", &angle_deg);

    // Convert angle to radians
    angle_rad = angle_deg * (PI / 180.0);

    // Calculate sine of the angle
    result = sin(angle_rad);

    // Display result
    printf("The sine of %.2f degrees is %.6f\n", angle_deg, result);

    return 0;
}

