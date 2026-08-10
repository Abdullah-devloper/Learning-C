#include <stdio.h>

int main() {
    int r, c, sum_even = 0, sum_odd = 0;

    printf("Enter the value of rows and columns: ");
    scanf("%d %d", &r, &c);

    int arr[r][c];

    printf("Enter the values of the 2-D array:\n");

    for(int i=0; i<r; i++){
        for(int j =0; j<c; j++){
            scanf("%d", &arr[i][j]);

            if(arr[i][j] % 2 == 0){
                sum_even = sum_even + arr[i][j];
            }
            else{
            sum_odd = sum_odd + arr[i][j];
            }
        }
    }
    printf("Even Sum = %d \n", sum_even);
    printf("Odd sum = %d", sum_odd);

    return 0;

}    
