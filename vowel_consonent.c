#include<stdio.h>

int main() {
    char str[100];
    int vowels = 0, consonents = 0;

    printf("Enter a string: ");
    scanf("%s", &str);

    for(int i = 0 ; str[i] != '\0' ; i++){ 
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || 
        str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U'){
            vowels++;
        }
        else if((str[i] >= 'a' && str[i] <= 'z') ||
                (str[i] >= 'A' && str[i] <= 'Z')){
                    consonents++;
                }
            }

            printf("Number of vowels = %d \n", vowels);
            printf("number of consonent = %d \n ", consonents);

            return 0;
    
}
