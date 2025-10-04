/*Write a program that toggles the 2nd bit of a number using XOR.*/

#include <stdio.h>

int main() {

    int num, toggle_bit_2 = 2;

    printf("Enter a number: ");
    scanf(" %d", &num);

    num = num ^ toggle_bit_2;

    printf("The result of toggling the second bit is: %d", num);
}