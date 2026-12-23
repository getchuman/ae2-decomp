#include "common.h"

s64 func_00395E58(const char *, char **, s32);

char *func_00125000(char *text, u8 *values, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        *values = func_00395E58(text, &text, 10);
        text++;
        values++;
    }
    return text;
}
