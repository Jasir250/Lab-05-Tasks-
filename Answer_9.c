/*Write a program that checks if a number is odd or even using bitwise &*/

#include <stdio.h>

int main() {
    int num, even_check = 1;

    printf("Enter a number: \n");
    scanf(" %d", &num);

    if (num & even_check == 1)
    {
        printf("%d is odd", num);
       
    }else
    {
        printf("%d is even", num);
    }
    
    
}