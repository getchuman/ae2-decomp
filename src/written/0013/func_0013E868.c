#include "script_stack.h"

typedef struct {
    u8 pad[0x90];
    s32 mode;
    s32 last;
} State;

extern s32 func_002C3C28(void);

s32 func_0013E868(State *s) {
    s32 arg = low_word(script_arg_of(D_003B2140[0], 2));
    if (arg == 8) {
        return 0;
    }
    if (arg == 1 || arg == 11) {
        s32 current = func_002C3C28();
        if (s->last == current) {
            return 0;
        }
        s->last = current;
    }
    if ((u32)(arg - 1) < 11) {
        s->mode = 1;
    }
    return 3;
}
