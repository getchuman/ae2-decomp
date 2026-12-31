#include "common.h"
#include "globals/D_004D4220.h"

extern f32 D_00535940;

s32 player_magnet_drag_set(s32 arg0, s32 arg1) {
    T004D4220 *g_ = &D_004D4220;
    if (arg0 == 0) {
        goto block_10;
    }
    g_->unkF14 = 1;
    if (g_->unk364 != 0x22) {
        goto block_7;
    }
    if (g_->unk370 & (0xFFFFLL << 0x18)) {
        goto block_7;
    }
    if (g_->unk97C != 0) {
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
    g_->unk7D0 = arg1;
    g_->unk7E0 = 0;
    g_->unk8F0 = 0;
block_10:
    return 0;
}
