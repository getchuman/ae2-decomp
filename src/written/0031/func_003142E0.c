#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_003151E0(s32, s32);
void func_003158D8(s32, s32);
s32 func_00317D80(s32);
void func_00318DA0(s32, s32);
s32 func_00348A68(s32);

extern M2C_UNK D_00524410[];
extern s32 D_00535A80;


void func_003142E0(s32 arg0) {
    u8 sp[0x140];
    s128 vector;
    s32 mode;
    s32 index;
    s32 i;
    s32 count;
    s32 object;
    s32 base;
    void *output;
    /* Matching device: keep the initial offset in v0 and the final address in a0. */
    register s32 offset __asm__("$2");

    object = arg0;
    if (func_00317D80(arg0) == 0) {
        func_003151E0(object, (s32) sp);
        M2C_FIELD(sp, s32 *, 0x4C) = 7;
        func_00318DA0(object, (s32) sp);
        func_00348A68((s32) sp);
    } else {
        func_003158D8(object, (s32) sp);
        mode = 0xB00;
        index = M2C_FIELD(object, s32 *, 0xC4);
        count = 0;
        /* Matching device: keep the initial count live when computing the first output address. */
        __asm__("" : "+r"(count));
        M2C_FIELD(sp, s32 *, 0x4C) = mode;

        M2C_FIELD(sp, s32 *, 0x80) = 0;
        M2C_FIELD(sp, s32 *, 0x84) = 0;
        M2C_FIELD(sp, s32 *, 0x88) = 0;
        M2C_FIELD(sp, s32 *, 0x8C) = 0;
        if (index < 6) {
            base = D_00535A80 + (index * 0x130) + 0x15160;
        } else {
            base = D_00535A80 + (index * 0x130) + 0x2A300;
        }
        offset = count * 16;
        output = (void *)(offset + (int)sp) + 0x90;
        for (i = 0; i < 9; i++) {
            vector = ((struct { u8 h[0x40]; struct { s128 b; } e[9]; } *) (base))->e[i].b;
            if (vec_is_nonzero(vector) != 0) {
                M2C_FIELD(output, s128 *, 0) = vector;
                output += 0x10;
                count += 1;
            }
        }
        if (M2C_FIELD(object, s32 *, 0xB4) & 0x80000) {
            if (M2C_FIELD(object, s32 *, 0xFC) >= 0x475) {
                register s32 end __asm__("$4");
                end = count * 16;
                end += (int)sp;
                __asm__("" : "+r"(end));
                output = (void *)end;
                count += 1;
                M2C_FIELD(output, s128 *, 0x90) = (s128) M2C_FIELD((void *)D_00524410, s128 *, 0);
            }
        }
        M2C_FIELD(sp, s32 *, 0x8C) = count;
        func_00318DA0(object, (s32) sp);
        func_00348A68((s32) sp);
    }
}
