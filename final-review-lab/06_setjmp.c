// setjmp() and longjmp(): a jump that crosses function calls.
//   clang 06_setjmp.c -o 06_setjmp && ./06_setjmp
//
// setjmp(env) saves this spot and returns 0.
// longjmp(env, 7) jumps back to that spot, and this time setjmp returns 7.
//
// Try: change the 7 in longjmp(). What prints? Then delete the longjmp() line.
#include <setjmp.h>
#include <stdio.h>

jmp_buf env;

void inner(void) {
    printf("  in inner(), about to longjmp\n");
    longjmp(env, 7);
    printf("  end of inner() (skipped by the longjmp)\n");
}

void outer(void) {
    printf(" in outer()\n");
    inner();
    printf(" back in outer() (skipped by the longjmp)\n");
}

int main(void) {
    int code = setjmp(env);
    if (code == 0) {
        printf("setjmp returned 0: first time through\n");
        outer();
        printf("outer() returned normally\n");
    } else {
        printf("setjmp returned %d: we got here by longjmp\n", code);
    }
    return 0;
}
