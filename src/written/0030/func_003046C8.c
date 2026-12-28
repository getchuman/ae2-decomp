#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0033A390(s32, s32);
s32 func_0033ABF8(s32, s32);

extern M2C_UNK D_00522F60[];
extern s32 D_00535B60;


s128 func_003046C8(s32 arg0, s32 arg1, s128 unused) {
    /* Matching device: keep the zero result in v0 through both branches and the shared exit. */
    register s128 var_v0 __asm__("$2");
    s32 temp_v0;
    s32 temp_v1;

    func_0033A390(arg0, arg1);
    temp_v0 = func_0033ABF8(arg0, arg1);
    if (!(temp_v0 & 1)) {
        goto block_14;
    }
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2D4);
    if (temp_v1 == 1) {
        goto block_10;
    }
    if (temp_v1 < 2) {
        if (temp_v1 != 0) {
            goto block_14;
        }
        if (D_00535B60 != 7) {
            if (M2C_FIELD(arg1, s32 *, 0x3CC) != 4) {
                goto block_9;
            }
            M2C_FIELD(arg1, s32 *, 0x3D4) = 0xF;
            M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2E4) | 2);
        }
    block_9:
        M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
        goto block_11;
    block_10:
    block_11:
        if (M2C_FIELD(arg1, s32 *, 0x3CC) != 3) {
            goto block_16;
        }
        if (D_00535B60 != 2) {
            goto block_15;
        } else {
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
            D_00535B60 = M2C_FIELD(arg1, s32 *, 0x3CC);
            func_001B79C0(0x2062);
            func_001B79C0(0x1A7);
            func_002812C0(M2C_FIELD((void *)D_00522F60, s128 *, 0), M2C_FIELD(arg1, s128 *, 0), (s128) 0, 1.0f);
            func_00272058(9, 0.5f, 15.0f, 0.0f);
        }
    }
block_14:
block_15:
block_16:
    if (M2C_FIELD(arg1, s32 *, 0x3CC) == 4)
        return 0;
    if (D_00535B60 == 2) {
        var_v0 = 0;
        if (!temp_v0)
            goto done;
        return vec_with_word_x(0, D_00535B60);
    }
    var_v0 = 0;
    if (!temp_v0)
        goto done;
    return vec_with_word_x(0, 1);
done:
    __asm__ volatile("" : : "r"(var_v0));
    return var_v0;
}
