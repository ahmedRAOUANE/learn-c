/*
 * true/false
 * if/else
 * ternary operator
 */

#include <stdio.h>

int main() {
    // boolean 0 = false; 1 = true;

    // int a = 0;

    // int c = a != 1;
    // ==
    // >
    // <
    // >=
    // <=
    // !=

    // printf("%d", c);

    // if (a == 1) {
    //     printf("a = 1");
    // } else {
    //     printf("a not equal 1");
    // };

    int age = 0;
    int isStudy = 0; // boolean

    printf("enter your age: ");
    scanf("%d", &age);

    printf("are you studing, type 1 for yes, 0 for no: ");
    scanf("%d", &isStudy);

    printf("your age is: %d\n", age);

    if (isStudy != 0) {
        printf("and you are studying \n");
    } else {
        printf("and you are not studying \n");
    }

    if (age > 18) {
        if (isStudy) {
            printf("dont go - surci");
        } else {
            printf("go to askr\n");
        }
    } else {
        printf("dont go");
    }

    return 0;
}