/**
 * what is it
 *  (condition) ? exp if true : otherwize
 *
 * why
 *  - simpler and smaller
 *  - can assign it to variable
 *
 * nesting
 *  - can be nested
 *  - (condition) 
 *     ? (another condition) ? if true : otherwize 
 *     : otherwize
 * 
 * types
 *  - (condition) && if true;
 *  - (condition) || if false; // if is false execute
 *
 * it is not to replace normal if
 */

#include <stdio.h>

int main() {
    // if (1 > 2) {
    //     printf("1 is greater than 2");
    //     adjncn
    // } else {
    //     printf("1 is not greater than 2");
    // }

    // // ternary operator
    // (1 > 2) 
    //     ? printf("1 is greater than 2")
    //     : printf("1 is not greater than 2");
        
    // // nesting
    // (1 > 2) 
    //     ? printf("1 is greater than 2") 
    //     : (1 > 0) 
    //         ? printf("1 is not greater than 2 and greater than 0")
    //         : printf("1 is not greater than 2");

    // // asign to variable
    // int a = (1 > 2) ? 15 : 12;

    int age = 0;
    int isStudy = 0;

    // && means and
    (age > 18 && isStudy) 
        ? printf("go to the askr") 
        : printf("don't go to the askr"); 
    
    // || means or

    // printf("something else");

    return 0;
}