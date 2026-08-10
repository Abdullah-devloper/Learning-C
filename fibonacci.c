#include<stdio.h>

void main() {
    int a = 0;
    int b = 1; 
    int c ,n ;

    printf("Enter how many fibonachhi series you want: ");
    scanf("%d", &n);


    printf("Fibonacchi series:");
    for ( int i = 0; i < n ; i++)
    {
        c = a + b;
        a = b;
        b = c;

        printf("  %d", a);
    }
    
  
}