// fseek() and ftell(): move around in a file instead of reading it front to back.
//   clang 10_fseek.c -o 10_fseek && ./10_fseek
//
//   ftell(f)                   where am I? (bytes from the start of the file)
//   fseek(f, 10, SEEK_SET)     go to byte 10, counting from the start
//   fseek(f, 3, SEEK_CUR)      go 3 bytes forward from where I am
//   fseek(f, 0, SEEK_END)      go to the end of the file
//
// alphabet.txt holds the 26 lowercase letters and a newline.
// Try: print the letter 'z' by seeking from SEEK_END with a negative number.
#include <stdio.h>

int main(void) {
    FILE *f = fopen("alphabet.txt", "r");
    if (f == NULL) {
        fprintf(stderr, "can't open alphabet.txt (run this from final-review-lab/)\n");
        return 1;
    }

    printf("start:              position %ld\n", ftell(f));

    int ch = fgetc(f);
    printf("fgetc reads '%c':    position %ld\n", ch, ftell(f));

    fseek(f, 10, SEEK_SET);
    printf("seek to 10:         position %ld\n", ftell(f));
    ch = fgetc(f);
    printf("fgetc reads '%c':    position %ld\n", ch, ftell(f));

    fseek(f, 3, SEEK_CUR);
    printf("3 more forward:     position %ld\n", ftell(f));
    ch = fgetc(f);
    printf("fgetc reads '%c':    position %ld\n", ch, ftell(f));

    fseek(f, 0, SEEK_END);
    printf("seek to the end:    position %ld (the file's size in bytes)\n", ftell(f));

    fclose(f);
    return 0;
}
