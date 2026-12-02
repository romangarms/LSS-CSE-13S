// stdarg.h: write a function that takes any number of arguments, like printf() does.
//   clang 07_stdarg.c -o 07_stdarg && ./07_stdarg
//
// The ... in the parameter list means "more arguments may follow".
//   va_list   a variable that walks through the extra arguments
//   va_start  start right after the last named parameter (count)
//   va_arg    get the next argument, and say what type it is
//   va_end    finish
//
// Try: add a call that totals five numbers. Then call total(2, 10, 20, 30): what happens to 30?
#include <stdarg.h>
#include <stdio.h>

// Adds up count ints.
int total(int count, ...) {
    va_list args;
    va_start(args, count);
    int sum = 0;
    for (int i = 0; i < count; i++) {
        sum += va_arg(args, int);
    }
    va_end(args);
    return sum;
}

int main(void) {
    printf("total(2, 10, 20)     = %d\n", total(2, 10, 20));
    printf("total(3, 10, 20, 30) = %d\n", total(3, 10, 20, 30));
    printf("total(0)             = %d\n", total(0));
    return 0;
}
