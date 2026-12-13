#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <limits.h>
#include <string.h>

static int parse_ll(const char *s, long long *out) {
    if (s == NULL || *s == '\0') return 0;

    const char *p = s;
    if (*p == '+' || *p == '-') p++;
    if (*p == '\0') return 0;
    for (const char *q = p; *q; q++) {
        if (*q < '0' || *q > '9') return 0;
    }

    errno = 0;
    char *end = NULL;
    long long v = strtoll(s, &end, 10);
    if (errno == ERANGE) return 0;
    if (end == s || *end != '\0') return 0;

    *out = v;
    return 1;
}

int main(int argc, char **argv) {
    if (argc < 2) {
        printf("Usage: %s <integer> [integer ...]\n", argv[0]);
        return 0;
    }

    int found = 0;
    long long max_val = 0, min_val = 0;

    for (int i = 1; i < argc; i++) {
        long long v;
        if (parse_ll(argv[i], &v)) {
            if (!found) {
                max_val = min_val = v;
                found = 1;
            } else {
                if (v > max_val) max_val = v;
                if (v < min_val) min_val = v;
            }
        } else {
            fprintf(stderr, "Warning: skipping invalid argument \"%s\"\n", argv[i]);
        }
    }

    if (!found) {
        printf("Usage: %s <integer> [integer ...]\n", argv[0]);
        return 0;
    }

    printf("Max: %lld\n", max_val);
    printf("Min: %lld\n", min_val);
    return 0;
}
