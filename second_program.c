/*Read Roll number , marks of student in 5 courses, 
print Roll no. Total marks and avarage marks marks secured by the student*/

#include <stdio.h>

int main() {
    int R , m1,m2,m3,m4,m5, total, avg, age;

    printf("Enter roll number: ");
    scanf("%d", &R);

    printf("Enter your first subject marks: ");
    scanf("%d", &m1);

    printf("Enter your second subject marks: ");
    scanf("%d", &m2);

    printf("Enter your third subject marks: ");
    scanf("%d", &m3);

    printf("Enter your forth subject marks: ");
    scanf("%d", &m4);

    printf("Enter your fifth subject marks: ");
    scanf("%d", &m5);


    total = m1+m2+m3+m4+m5;
    avg = total/5;
    
    printf("\n");
    printf("Roll numer is = %d",R);
    printf("\nYour total marks = %d", total);
    printf("\nYour avrage marks = %d", avg);

}