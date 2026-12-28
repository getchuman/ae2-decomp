#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_0020C308(s32, s32);
void func_00222BC8(s32, s32);
s64 func_00223290(void);
s128 func_0024F548(s128);
void func_00250C88(s32);
void func_00251170(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_003EE4F0[];
typedef struct { u8 p0[0x36280]; s32 f36280; u8 p1[0x6EEC]; s32 f3D170; } T0048E300;
extern T0048E300 D_0048E300;
extern s128 D_0051B2A0;

typedef struct {
    u8 pad[0x3AC70];
    s128 positions[5];
    u16 states[5];
} Slots;

void func_00254830(s32 arg0, s32 arg1) {
    s32 offset;
    void *position;
    s32 j;
    /* Matching device: reuse a2 for the comparison in the count loop. */
    register s32 one __asm__("$6");
    s32 remaining;
    s32 entryOffset;
    s32 i;
    u16 state;

    offset = arg1 * 0x2200 + 0x37FE0;
    position = (void *)(arg0 + offset);
    entryOffset = 0x3AC50;
    for (i = 0; i < 5; i++) {
        if (((Slots *)arg0)->states[i] == 0) {
            goto advance;
        }
        if (!(vec_x(vec_distance(M2C_MEMBER(position, s128 *, 0), ((Slots *)arg0)->positions[i])) < 5.0f)) {
            goto advance;
        }
        func_002812C0(D_0051B2A0, func_0024F548(((Slots *)arg0)->positions[i]), vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
        ((Slots *)arg0)->states[i] = 0U;
        func_00222BC8(M2C_MEMBER((arg0 + entryOffset), s32 *, 4), 0);
        func_001B79C0(0x23);
        func_001B79C0(0x13);
        if (((s32) (func_00223290() & 1)) != 0) {
            func_001B79C0(0x1053);
        } else {
            func_001B79C0(0x1054);
        }
        /* Retail tests the frame parity but plays the same cue either way. */
        if (!(M2C_MEMBER(&D_003B20A0, s32 *, 0x44) & 1)) {
            goto block_9;
        }
        func_001B79C0(0x1141);
        goto block_10;
    block_9:
        func_001B79C0(0x1141);
    block_10:
        remaining = 0;
        func_00250C88(arg0);
        one = 1;
        for (j = 0; j < 5; j++) {
            state = ((Slots *)arg0)->states[j];
            if ((state ^ one) == 0) {
                remaining++;
            }
        }
        if (remaining != 0) {
            goto block_14;
        }
        func_001B79C0(8);
        func_001B79C0(9);
        func_001B79C0(0x38);
    block_14:
        if (D_0048E300.f36280 == 1) {
            goto block_16;
        }
        goto block_22;
    block_16:
        if (remaining != D_0048E300.f36280) {
            goto block_19;
        }
        func_001B79C0(0x26);
    block_19:
        if (remaining != 0) {
            goto advance;
        }
        func_00251170(arg0);
        func_0020C308((s32) (void *)D_003EE4F0, 0xE2A84);
        return;
    block_22:
        if (D_0048E300.f36280 != 2) {
            goto advance;
        }
        D_0048E300.f3D170 = arg1;
        func_0020C308((s32) (void *)D_003EE4F0, 0xE2A84);
    advance:
        entryOffset += 4;
    }
    return;
}
