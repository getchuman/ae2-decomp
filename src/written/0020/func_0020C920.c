#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0020C308(s32, s32);
void func_0020D310(s32);
void func_0020D678(void);

typedef struct { u8 p0[0x8]; u32 f8; s32 fC; s32 f10; u8 p1[0xC]; s128 f20; s128 f30; u8 p2[0xD0]; s32 f110; u8 p3[0x4]; s32 f118; s32 f11C; s16 f120; u8 p4[0x12]; s32 f134; u8 p5[0xA8]; s32 f1E0; s16 f1E4; u8 p6[0x2]; s32 f1E8; s32 f1EC; } T003EE4F0;
extern T003EE4F0 D_003EE4F0;

void func_0020C920(u32 arg0, s128 arg1) {
    union { s128 v; s32 w[4]; } sp0;
    T003EE4F0 *state = &D_003EE4F0;

    func_0020D310(0);
    switch (arg0) {
    case 0x1:
        state->f8 = arg0;
        state->f20 = vec_set(294.694f, 9.0f, -151.30201f, 1.0f);
        state->f30 = vec_set(-0.804246f, 13.922889f, 0.0f, 0.0f);
        goto reset_selection;
    case 0x2:
        state->f8 = arg0;
reset_selection:
        state->f10 = 0;
        state->f110 = 0;
        return;
    case 0x4:
        state->f8 = arg0;
        state->f118 = 0;
        state->f120 = 0;
        return;
    case 0x8:
        state->f8 = arg0;
        func_0020D678();
        return;
    case 0x20:
        sp0.v = arg1;
        state->f8 = arg0;
        state->f11C = 0;
        state->fC = sp0.w[0];
        return;
    case 0x80:
        state->f8 = arg0;
        state->f1E0 = 0;
        state->f1E4 = 0;
        state->f1E8 = 0;
        state->f1EC = 0;
        state->f134 = 0;
        func_0020C308((s32)state, 0xE2A7F);
        return;
    case 0x10:
    case 0x100:
    case 0x200:
    case 0x40:
        state->f8 = arg0;
        return;
    }
}
