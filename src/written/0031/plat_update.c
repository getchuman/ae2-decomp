#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x2B8];
    union {
        s64 all;
        s32 words[2];
    } flags;           /* 0x2B8 */
    s32 unk2C0;
    s32 unk2C4;
} Actor;

void stage_object_update(s32, Actor *, s32, s32);
s32 func_00339FC0(void);

s128 plat_update(s32 object, Actor *actor, s128 unused) {
    s32 mode = 0;
    s32 intensity;

    if (actor->unk2C4 & 2) {
        stage_object_update(object, actor, 0, 0);
        return 0;
    }
    intensity = !(actor->flags.all & 0x0B80000000000080LL) ? 0x80 : 0x30;
    if (!func_00339FC0() || !(actor->flags.words[1] & 0x0B800000) || (actor->unk2C0 & 0x400)) {
        mode = 0x31;
        if (actor->flags.words[0] & 0x8000000) {
            mode = 0x14;
        } else if (actor->flags.words[0] & 0x800000) {
            mode = 0x12;
        }
    }
    if (actor->flags.words[1] & 0x20) {
        mode &= ~7;
    }
    stage_object_update(object, actor, mode, intensity);
    return 0;
}
