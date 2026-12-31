#include "common.h"

char *save_read_bytes(char *, u8 *, s32);

char *save_read_flags(char *text, u8 *values, s32 count) {
    return save_read_bytes(text, values, count);
}
