#include<stdio.h>
void main () {
    int i =0 ,j = 0;
    int a[3][3];

    printf("Enter Your 2-D matrrix \n ");

    i= 0, j=0;
    do{
        scanf("%d", &a[i][j]);
        j++;
    }
    while(i<3);
    i++;

    printf("You got Matrix");
    i= 0, j=0;
    do{
        printf("%d", a[i][j]);
        j++;
    }
    while(i<3);
    i++;
    

}