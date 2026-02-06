#include<stdio.h>
int main(){
    int n , t1 = 0 , t2 = 1, nextTerm;
    printf("enter a number:");
    scanf("%d", &n);
    printf("sequence(%d terms):\n",n);
    for(int i = 1; i <= n; i++){
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    
    return 0;
}