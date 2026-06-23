/*An array is a collection of elements of the same data type stored in contiguous memory locations.
Arrays are used to store multiple values in a single variable.
*/

#include <stdio.h>

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};

    printf("%d\n", numbers[0]);
    printf("%d\n", numbers[2]);

    return 0;
}