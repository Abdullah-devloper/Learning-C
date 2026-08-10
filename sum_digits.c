#include<stdio.h>

void main () {
    int n, digit; 
    int sum = 0;
    printf("enter numbers (0 to stop):");
    while (1)
    {
        scanf("%d", &n);

        if(n==0)
        break;

        while(n!=0){
            digit=n%10;
            sum=sum+digit;
            n=n/10;
        }
    
    }
    printf("Sum of digits is : %d", sum);
}