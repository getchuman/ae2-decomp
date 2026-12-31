#include "common.h"

s32 sound_play(s32);
void func_002153C8(s32, s32);
s64 random_int_positive(void);
s32 window_exists(s32);

void func_002153E8(s32 obj) {
    /* Matching device: the second sound ID is stored on the stack across the call. */
    volatile s32 id;

    func_002153C8(obj, 0x124);
    window_exists(obj + 0x10);
    sound_play(0x800);
    id = 0x1141;
    random_int_positive();
    sound_play(id);
}
