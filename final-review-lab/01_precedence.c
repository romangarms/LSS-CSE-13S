// Operator precedence: which operator goes first when there are no parentheses.
//   clang 01_precedence.c -o 01_precedence && ./01_precedence
//
// Try: add parentheses to line A so it prints 20. Then add parentheses to line C so it prints 1.
#include <stdio.h>

int main(void) {
    int x = 6;

    printf("A: 2 + 3 * 4       = %d\n", 2 + 3 * 4);        // * goes before +
    printf("B: 10 - 4 - 3      = %d\n", 10 - 4 - 3);       // same level: left to right
    printf("C: 1 + 1 == 3 + 1  = %d\n", 1 + 1 == 3 + 1);   // + goes before ==
    printf("D: x > 2 && x < 5  = %d\n", x > 2 && x < 5);   // < and > go before &&
    int y = 1 + 2 * 3 > 6;                                 // = goes last of all
    printf("E: y = 1 + 2 * 3 > 6 gives y = %d\n", y);
    printf("F: (x & 1) == 0    = %d\n", (x & 1) == 0);     // is x even? needs the ( )

    // Without the parentheses, == goes before &, so this is x & (1 == 0), which is x & 0.
    // Try: uncomment it. clang warns you, and it prints 0 for every x.
    // printf("G: x & 1 == 0      = %d\n", x & 1 == 0);
    return 0;
}
