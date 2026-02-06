#include<stdio.h>
int main(){
    float n1,n2,n3,avg;
    printf("enter three number: ");
    scanf("%f%f%f",&n1,&n2,&n3);
    avg =(n1+n2+n3)/3;
    printf("average=%.2f\n",avg);
   printf("Deviation of %.2f = %.2f\n", n1, n1 - avg);
   printf("Deviation of %.2f = %.2f\n", n2, n2 - avg);
   printf("Deviation of %.2f = %.2f\n", n3, n3 - avg);
    return 0;
}