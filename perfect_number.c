#include <stdio.h>

void main() {
    int sum = 0; 
    int num ;

    printf("Enter number to Check perfect/not :");
    scanf("%d",&num);

    for(int i = 1; i < num ; i++){
        if(num % i == 0)
        sum = sum + i;
    }
    printf("Sum of divisible number is : %d \n", sum);

    if(sum == num)
        printf("%d is perfect number:", num);

    else 
        printf("%d is not perfect number", num);

    
}