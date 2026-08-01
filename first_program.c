/*print the two number and print largest of two numbers*/

#include <stdio.h>

int main() {
    int x, y;

    printf("Enter the first number: ");
    scanf("%d", &x);

    printf("Enter the second number: ");
    scanf("%d", &y);

    if (x > y)
        printf("largest number is = %d", x);
    else
        printf("largest number is = %d", y);

    return 0;
}
