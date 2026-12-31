#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

s128 boss_place(s32);
void func_00180080(s32, s128, s32, s32, s32, s32);
void func_00180120(s32, s32, s128, s32, s32, f32, f32, f32);

void boss_pink_ltng_init(BossPink *self) {
    s128 sp[2];
    s128 pos;
    /* Matching device: reuse v0 for the second vector after the position call. */
    register s128 second __asm__("$2");
    s32 current;
    s32 owner;
    s32 slot;
    s32 buffer;
    s32 count;

    buffer = (void *) self + 0x9C0;
    count = 2;
    slot = (void *) self + 0x810;
    owner = self->unk0;
    do {
        count -= 1;
        pos = boss_place(owner);
        sp[0] = self->rgb;
        second = self->rgbGrad;
        sp[1] = second;
        func_00180080(slot, pos, (s32) sp, (s32) (sp + 1), 0x14, buffer);
        current = slot;
        slot += 0x90;
        func_00180120(current, 0, 0, -1, 0, 1.0f, 0.0f, 2.0f);
        buffer += 0x140;
    } while (count >= 0);
}
