/*Demonstrate the effect of pre-increment and post-increment operators with an
example.*/

#include <stdio.h>

int main() {


    int x = 0, y = 1000;

    printf("Initial case: x = %d, y = %d\n\n", x, y);

    y = x++;
    printf("Post increment: Value of x is first assigned to y then incremented\n  Result -->   y = %d   x = %d \n\n", y, x);

    y = ++x;
    printf("Preincrement: The value of x in first incremented then assigned to y\n  Result-->   y: %d   x: %d", y, x);

    return 0;
}