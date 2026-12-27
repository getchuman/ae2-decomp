#include "common.h"

s32 func_00187788(char *a, char *b) {
    char x, y;

    while (*a == '/' || *a == '\\') {
        a++;
    }
    while (*b == '/' || *b == '\\') {
        b++;
    }
    while (1) {
        x = *a;
        y = *b;
        if (x == '\\') {
            x = '/';
        }
        if (y == '\\') {
            y = '/';
        }
        if (x == ';') {
            x = 0;
        }
        if (y == ';') {
            y = 0;
        }
        if (x != y) {
            return 1;
        }
        if (!x) {
            return 0;
        }
        a++;
        b++;
    }
}
