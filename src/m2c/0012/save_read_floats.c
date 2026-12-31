#include "common.h"

f64 strtod(const char *, char **);

char *save_read_floats(char *text, f32 *values, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        *values = strtod(text, &text);
        text++;
        values++;
    }
    return text;
}
