#include "common.h"
#include "float_minmax.h"

typedef struct {
    u8 pad[0x358];
    s32 handle;
    s32 pad35C;
    s32 volume;
    s32 frames;
    f32 current;
    f32 step;
} Channel;

Channel *func_001B80F8(s32);
void func_0037CD00(s32, s32, s32);

void func_001B86E8(s32 id, s32 volume, s32 frames) {
    /* Match the saved channel pointer. */
    register Channel *ch __asm__("$18") = func_001B80F8(id);

    s32 zero = 0;
    s32 maxVolume = 127;
    if (ch) {
        s32 maxFrames;
        volume = int_clamp(volume, zero, maxVolume);
        maxFrames = 999999;
        frames = int_clamp(frames, zero, maxFrames);
        if (frames > 0) {
            ch->current = ch->volume;
            ch->step = (volume - ch->current) / frames;
        } else {
            func_0037CD00(ch->handle, volume * 0x1.2492480000000p-1f * 0x1.b333320000000p-1f, 0xFFFF);
            ch->volume = volume;
        }
        ch->frames = frames;
    }
}
