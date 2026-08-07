#include <stdio.h>

void main() {
    int i , j;
    int arr[3][3];
    printf("Enter 2-D Array \n");
    for(i = 0; i<3; i++){
        for(j= 0; j<3; j++){
        scanf("%d", &arr[i][j]);
        }
    }
     printf("Your Matrix \n");
     for(i = 0; i<3; i++){
        for(j= 0; j<3; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
}

}