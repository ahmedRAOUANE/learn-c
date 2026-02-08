#include <stdio.h>

/*
 * input/output functions
 * variable value manibulation - address
 * arethmetic opration
 */

int main()
{
    int a;
    float b;

    // printf("value of a: %d", a);
    // printf("value of a: %d, value of b: %f", a, b);
    // printf("value of a: %d, value of b: %f", b, a);
    // printf(" something");
    // floating point

    // printf("hello \n");
    // printf("ah\nmed");

    printf("type a number: ");
    scanf("%i", &a); // & = address

    printf("type a float number: ");
    scanf("%f", &b); // & = address

    printf("value of a: %i\n", a);   // 12
    printf("value of b: %.2f\n", b); // 12.3
    printf("after scanf");

    /**
     * there are function fot taking the user input
     * your task is to search them and know the diffrence between them
     */

    /**
     * arethitic operations
     * control flow/conditions
     *    - if/else
     *    - ternary operator
     *    - switch
     * loops
     *    - while
     *    - for
     *    - do/while
     * functions
     *    - params/args
     *    - return
     * data types
     *    - array
     *    - struct
     *    - enum
     */

    return 0;
}