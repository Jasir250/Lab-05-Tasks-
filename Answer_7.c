/*Use a nested ternary operator to find the smallest of three numbers*/

#include <stdio.h>

int main() {

    int num_1, num_2, num_3;

    printf("Enter your first number\n");
    scanf(" %d", &num_1);
    printf("Enter your second number\n");
    scanf(" %d", &num_2);
    printf("Enter your third number\n");
    scanf(" %d", &num_3);

    (num_1 < num_2 && num_1 < num_3) ? (printf("The first number entered (%d) is the smallest", num_1))
                                     : (num_2 < num_3) ? printf("The second number entered (%d) is the smallest", num_2) 
                                                       : printf("The third number entered (%d) is the smallest", num_3);
    



    return 0;
}