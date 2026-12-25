/*
 * Arrays and list in C
 * An array is a collection of similar variables eg int, floats, double and char, they can't be mixed
 *
 */

#include <stdio.h>

int main() {

    // An Array of Intergers

    // int marks[30];
    //
    int marks[] = {1,2,3,4,5,6,7,8};

    /*
        int is the data type
        and marks is the variable Name
        30 is the number of allowable elements in the array
     */

    printf("One of the Digits %d", marks[4]);

    return 0;
}
