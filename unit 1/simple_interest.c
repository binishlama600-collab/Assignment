#include <stdio.h>

int main() {
    float P, R, T, SI;

    // Taking input from the user
    printf("Enter the Principal amount: ");
    scanf("%f", &P);

    printf("Enter  Rate of interest: ");
    scanf("%f", &R);

    printf("Enter the Time : ");
    scanf("%f", &T);

    // Calculating simple interest
    SI = (P * R * T) / 100;

    printf("Simple Interest: %.2f\n", SI);

    return 0;
}