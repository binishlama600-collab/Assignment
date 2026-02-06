#include <stdio.h>

int main() {
    float cost, salvage, life, depreciation;
    printf("Enter initial cost , salvage value , and service life: ");
    scanf("%f%f%f", &cost, &salvage, &life);

    depreciation = (cost - salvage) / life;
    
    printf("Annual Depreciation = %.2f\n", depreciation);

    return 0;
}
