/*Right a  C program to simulate simple arthematic calculater using switch case statement*/

#include<stdio.h>

int main() {
    int a,b;
    int ch;
    int sum , diff, mult, div, rem;

    printf("Enter the value of a : ");
    scanf(" %d", &a);

    printf("Enter the value of b : ");
    scanf("%d", &b);

    printf("\n for additon press 1 \n");
    printf("for difference press 2 \n");
    printf("for multiplication press 3 \n");
    printf("for division press 4 \n");
    printf("for reminder press 5 \n");

    printf("choose b/w (1-5) : ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
        sum = a+b;
        printf("\n Sum is : %d", sum);
        break;
    case 2:
        diff = a-b;
        printf("\n Different is : %d", diff);
        break;
    case 3:
        mult = a*b;
        printf("\n Multiplication : %d", mult);
        break;
    
    case 4: 
        div = a/b;
        printf("\n Division : %d", div);
        break;
    
    case 5: 
        rem = a%b;
        printf("\n Reminder: %d", rem);
        break;

    default:
        break;
    }
 


}