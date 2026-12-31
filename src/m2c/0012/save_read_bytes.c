#include "common.h"

s64 strtol(const char *, char **, s32);

char *save_read_bytes(char *text, u8 *values, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        *values = strtol(text, &text, 10);
        text++;
        values++;
    }
    return text;
}
