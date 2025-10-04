/*Demonstrate bitwise left shift and right shift operators on an integer.*/

#include <stdio.h>

int main() {
    
    int num, shift_amount;


    printf("Enter a number: ");
    scanf(" %d", &num);
    printf("Enter shift amount: ");
    scanf(" %d", &shift_amount);

    printf("Effect of Left shift: %d\n", num << shift_amount);
    printf("Effect of Right shift: %d", num >> shift_amount);
}