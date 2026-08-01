/*write a program to check if a given year is a leap year or not*/

#include <stdio.h>
 
int main() {
      int year;

      printf("Enter your year: ");
      scanf("%d", &year);

      if(year%4 == 0)
      printf("\n This year is leep year");
      else
      printf("\n This year is not leep year");

}
