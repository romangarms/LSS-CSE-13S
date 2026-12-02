// Preprocessor features. The preprocessor edits your file's text before the compiler sees it.
//   clang 08_preprocessor.c -o 08_preprocessor && ./08_preprocessor
//
// Try: compile with  clang -DDEBUG=1 08_preprocessor.c -o 08_preprocessor  and run it again.
// Try: add SHOW(a * b); and add a MAKE_COUNTER(birds) with a line that uses it.
#include <stdio.h>

// #ifndef: only do this if the name is not defined yet. Header files use it so their
// contents are included once (see #ifndef GRAPH in asgn7's graph.h).
#ifndef GREETING
#define GREETING "hello"
#endif

// # turns a macro parameter into a string: SHOW(a + b) prints the text "a + b" and its value.
#define SHOW(x) printf(#x " = %d\n", x)

// ## glues two names into one: MAKE_COUNTER(cats) makes cats_count and add_cats().
#define MAKE_COUNTER(name) \
    int name##_count = 0;  \
    void add_##name(void) { name##_count += 1; }

MAKE_COUNTER(cats)
MAKE_COUNTER(dogs)

int main(void) {
    printf("%s\n", GREETING);

    // #if: keep these lines only when the condition is true (an undefined name counts as 0).
#if DEBUG
    printf("DEBUG is on\n");
#endif

    int a = 3;
    int b = 4;
    SHOW(a);
    SHOW(a + b);

    add_cats();
    add_cats();
    add_dogs();
    SHOW(cats_count);
    SHOW(dogs_count);
    return 0;
}
