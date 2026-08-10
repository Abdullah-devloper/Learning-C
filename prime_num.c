#include<stdio.h>

int main() {
    int n;

    printf("Enter Your number: ");
    scanf("%d", &n);

    if (n<=1){
    printf("This is not prime number");
    return 0;
    }

    for(int i = 2; i < n; i++) {
        if(n % i == 0){
            printf("%d not prime ", n);
            return 0;
        }
    }
    printf("%d is prime number", n);
    return 0;
}


// #include <stdio.h>

// int main() {
//     int n, i;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     if (n <= 1) {
//         printf("Not a Prime Number");
//         return 0;
//     }

//     for (i = 2; i < n; i++) {
//         if (n % i == 0) {
//             printf("Not a Prime Number");
//             return 0;
//         }
//     }

//     printf("Prime Number");

//     return 0;
// }