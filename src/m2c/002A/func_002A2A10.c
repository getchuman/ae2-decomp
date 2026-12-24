#include "common.h"

typedef struct { u8 p0[0x364]; s32 f364; u8 p1[0x8]; s64 f370; u8 p2[0x458]; s32 f7D0; u8 p3[0xC]; s128 f7E0; u8 p4[0x100]; s128 f8F0; u8 p5[0x7C]; s32 f97C; u8 p6[0x594]; s32 fF14; } T004D4220;
extern T004D4220 D_004D4220;
extern f32 D_00535940;

s32 func_002A2A10(s32 arg0, s32 arg1) {
    T004D4220 *g_ = &D_004D4220;
    if (arg0 == 0) {
        goto block_10;
    }
    g_->fF14 = 1;
    if (g_->f364 != 0x22) {
        goto block_7;
    }
    if (g_->f370 & (0xFFFFLL << 0x18)) {
        goto block_7;
    }
    if (g_->f97C != 0) {
        goto block_7;
    }
    if (D_00535940 == 0.0f) {
        goto block_6;
    }
    goto block_9;
block_6:
block_7:
    return 1;
block_9:
    g_->f7D0 = arg1;
    g_->f7E0 = 0;
    g_->f8F0 = 0;
block_10:
    return 0;
}
