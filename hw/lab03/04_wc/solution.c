#include <stdio.h>
#include <ctype.h>

int main(void) {
    unsigned long chars = 0, words = 0, lines = 0;
    int c;
    int in_word = 0;

    while ((c = getchar()) != EOF) {
        chars++;
        if (c == '\n') lines++;

        if (c == ' ' || c == '\t' || c == '\n') {
            in_word = 0;
        } else {
            if (!in_word) {
                words++;
                in_word = 1;
            }
        }
    }

    printf("Chars: %lu\n", chars);
    printf("Words: %lu\n", words);
    printf("Lines: %lu\n", lines);
    return 0;
}
