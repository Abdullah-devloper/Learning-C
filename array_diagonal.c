#include <stdio.h>

int main() {
    int r, c;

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
            if (i == j)
            {
                printf("%d \n", arr[i][j]);
            }
        }
    }

    return 0;
}