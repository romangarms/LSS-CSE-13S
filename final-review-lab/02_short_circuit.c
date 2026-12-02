// Short-circuit evaluation: && and || stop as soon as the answer is known.
//   clang 02_short_circuit.c -o 02_short_circuit && ./02_short_circuit
//
// Each function prints its name when it is called, so you can see which ones ran.
// Try: swap the two sides of line A. Which functions run now?
#include <stdio.h>

int yes(void) {
    printf("  yes() was called\n");
    return 1;
}

int no(void) {
    printf("  no() was called\n");
    return 0;
}

int main(void) {
    printf("A: no() && yes()\n");
    int a = no() && yes();     // no() is false, so && already knows the answer
    printf("  result %d\n", a);

    printf("B: yes() || no()\n");
    int b = yes() || no();     // yes() is true, so || already knows the answer
    printf("  result %d\n", b);

    // Why it matters: the left side can protect the right side.
    // asgn7's stack_free() does this: if (sp != NULL && *sp != NULL)
    int *p = NULL;
    printf("C: p != NULL && *p == 5\n");
    if (p != NULL && *p == 5) {
        printf("  p points at a 5\n");
    } else {
        printf("  *p was never read, so no crash\n");
    }
    return 0;
}
