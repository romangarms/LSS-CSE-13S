// goto and labels: jump straight to a named line in the same function.
//   clang 05_goto.c -o 05_goto && ./05_goto
//
// A label is a name followed by a colon (done:). goto done; jumps to it.
// Here it leaves two loops at once, which one break can't do.
//
// Try: change target to 99. Which lines print now?
#include <stdio.h>

int main(void) {
    int table[3][3] = { { 1, 2, 3 }, { 4, 5, 6 }, { 7, 8, 9 } };
    int target = 5;

    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            printf("checking row %d col %d\n", r, c);
            if (table[r][c] == target) {
                printf("found %d\n", target);
                goto done;
            }
        }
    }
    printf("%d is not in the table\n", target);

done:
    printf("after the loops\n");
    return 0;
}
