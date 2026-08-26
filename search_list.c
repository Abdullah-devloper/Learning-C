// search for an element in the list using for loop

#include <stdio.h>


int main() {

    int n ,num;
    printf("How many number you want: ");
    scanf("%d ", &n);
    printf("Entre the number you want to found");
    scanf("%d ", &num);

    int ele[n];
    printf("Entre the Element of an Array: ");
    for(int i = 0; i<=n; i++){
       scanf("%d ", &ele[i]);
       }
       if(num == ele[i]){
        printf("%d Number found in list", num);
    }



}
