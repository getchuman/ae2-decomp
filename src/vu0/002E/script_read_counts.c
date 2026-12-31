#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

s32 script_read_counts(s32 *arg0, s32 arg1, s32 arg2) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < arg2; i++) {
        s32 v = low_word(script_arg_of(D_003B2140[0], arg1 + i));

        if (v != 0) {
            count++;
        }
        *arg0++ = v;
    }
    return count;
}
