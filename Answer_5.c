/*Write a program that checks whether a given number is divisible by both 2 and 3
using logical operators.*/

#include <stdio.h>

int main() {
    
    int num;

    printf("Enter a number.\n");
    scanf(" %d", &num);

    if (num % 2 == 0 && num % 3 == 0) 
    {
        printf("%d is divisible by both 2 and 3", num);
    }
    else if (num % 2 == 0 && num % 3 != 0)
    {
        printf("%d is only divisible by 2", num);
    }
    else if (num % 3 == 0)
    {
        printf("%d is only divisible by 3", num);
    }
    else
    {
        printf("%d is not divisible by 2 nor 3", num);
    }
    
    return 0;
}