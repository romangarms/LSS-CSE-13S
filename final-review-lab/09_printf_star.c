// "*" in a printf() format string: the width comes from an argument, not from the format.
//   clang 09_printf_star.c -o 09_printf_star && ./09_printf_star
//
// "%5d" always uses a width of 5. "%*d" takes the width from the argument just before the number.
// asgn6's tree.c uses "%*c" to indent each level of the tree.
//
// Try: change the loop to go up to 10. Then change "%*d" to "%-*d" (the - means left-align).
#include <stdio.h>

int main(void) {
    printf("[%5d]\n", 42);        // width 5, written in the format
    printf("[%*d]\n", 5, 42);     // width 5, passed as an argument

    for (int width = 1; width <= 6; width++) {
        printf("width %d: [%*d]\n", width, width, 42);
    }

    // It works for precision too: %.*f takes the number of decimal places from an argument.
    for (int places = 0; places <= 3; places++) {
        printf("%d places: %.*f\n", places, places, 3.14159);
    }
    return 0;
}
