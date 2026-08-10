// #include <stdio.h>

// int main() {
//     int r,c, sum =0;
//     printf("Enter the value of rows and column : ");
//     scanf("%d %d", &r,&c);

//     int arr[r][c];

//     printf("Enter the value of the 2-D Array");
//     for(int i = 0; i<r; i++){
//         for(int j = 0; j<c; j++){
//             scanf("%d ", &arr[i][j]);
//         }
       
//     }
//     for(int i = 0; i<r; i++){
//         for(int j = 0; j<c; j++){
//                 sum = sum+arr[i][j];
//         }
        
//     }
//     printf("Enter the sum : %d ", sum);
//     return 0;
// }


#include <stdio.h>

int main() {
    int r, c, sum = 0;

    printf("Enter the value of rows and columns: ");
    scanf("%d %d", &r, &c);

    int arr[r][c];

    printf("Enter the values of the 2-D array:\n");

    // Input
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Calculate sum
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum = sum + arr[i][j];
        }
    }

    printf("Sum = %d ", sum);

    return 0;
}