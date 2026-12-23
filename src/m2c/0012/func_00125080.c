#include "common.h"

s64 func_00395E58(const char *, char **, s32);

char *func_00125080(char *text, s32 *values, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        *values = func_00395E58(text, &text, 10);
        text++;
        values++;
    }
    return text;
}
