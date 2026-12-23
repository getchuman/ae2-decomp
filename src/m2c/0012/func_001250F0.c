#include "common.h"

f64 func_00395BD0(const char *, char **);

char *func_001250F0(char *text, f32 *values, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        *values = func_00395BD0(text, &text);
        text++;
        values++;
    }
    return text;
}
