#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"
void item_matrix(s32, s32);
void item_draw_shadow(s32);
s32 model_queue_add(s32);

static inline void item_matrix_inline(s32 a0, s32 a1) {
    item_matrix(a0, a1);
}

void item_draw(s32 arg0, s32 arg1) {
    s32 arg0_ = arg0;
    s8 tmp40;
    u8 sp[0x140];
    s32 temp_v1;
    s32 tmp95;
    s8 tmp40_6;
    s32 arg1_ = arg1;

    tmp40_6 = M2C_MEMBER(arg1_, u8 *, 8);
    if ((((((((tmp40_6 != 0)))))))) {
        if (((((((!(D_003B20A0.pause & 4)))))))) {
            if (D_003B20A0.pause == 0) {
                temp_v1 = M2C_FIELD(arg1_, s32 *, 0x64);
                if (FRAMES(0x3C) > temp_v1) {
                    if (temp_v1 & 2) {
                        return;
                    }
                    goto block_8;
                }
                if ((temp_v1 >= FRAMES(0xB4)) || !(temp_v1 & 4)) {
                    goto block_8;
                }
            } else {
    block_8:
                temp_v1 = M2C_FIELD(arg1_, u32 *, 0);
                tmp95 = M2C_MEMBER(arg1, s32 *, 4);
                M2C_MEMBER(sp, u32 *, 0x44) = temp_v1;
                M2C_FIELD(sp, u32 *, 0x48) = 0;
                M2C_MEMBER(sp, s32 *, 0x40) = tmp95;
                item_matrix_inline(arg1_, (s32) sp);
                M2C_FIELD(sp, s32 *, 0x4C) = 0x10007;
                temp_v1 = model_queue_add((s32) sp);
                if (temp_v1 != 0) {
                    item_draw_shadow(arg1_);
                }
            }
        }
    }
}
