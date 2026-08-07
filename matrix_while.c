#include<stdio.h>
void main () {
    int i= 0, j =0;
    int arr[3][3];

    printf("Enter Your 2-D matrrix \n ");
    while(i<3){
        j = 0;
        while (j < 3)
        {
            scanf("%d", &arr[i][j]);
            j++;
        }
        i++;
    }
    printf("Matrix you got \n");
    i = 0;
    j = 0;
    while(i<3){
        j =0;
        while (j<3)
        {
            printf("%d", arr[i][j]);
            j++;
        }
        i++;
        printf("\n");
    }
}