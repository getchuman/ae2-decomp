#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_from_text(s32);

extern s32 D_005347A8;

static inline s128 name_from_text_inline(s32 a0) {
    return name_from_text(a0);
}

s32 heap_alloc(s32 arg0, s32 arg1, s32 arg2) {
    s32 tmp57_4;
    s32 tmp94;
    s32 arg2_ = arg2;
    s32 arg1_ = arg1;
    void * var_a1_7;
    u32 temp_a0;
    void *temp_a1;
    void * temp_a4_9;
    s32 temp_a3;
    void *var_a2;
    void *temp_v0;
    void *temp_a0_2;
    u32 var_a3;
    u32 temp_v1;

    if (arg2_ == 0) {
        return 0;
    }
    name_from_text_inline(arg1_);
    arg0 = (0x3F + arg0) & ~0x3F;
    temp_a4_9 = arg2_ + 0x40;
    var_a1_7 = temp_a4_9;
    var_a2 = NULL;
    var_a3 = -1U;
    do {
    if (M2C_FIELD(var_a1_7, u32 *, 0xC) == 0) {
        temp_v1 = M2C_FIELD(var_a1_7, u32 *, 8);
        if (!(temp_v1 < arg0)) {
            if (var_a3 < temp_v1) {
                goto block_6;
            }
            var_a3 = temp_v1;
            var_a2 = var_a1_7;
        }
    }
block_6:
    temp_v0 = M2C_FIELD(var_a1_7, void **, 0);
    var_a1_7 = temp_v0;
    } while (temp_v0 != temp_a4_9);
    if (var_a2 == NULL) {
        goto block_14;
    }
    temp_a3 = arg0 + 0x40;
    temp_a0 = M2C_FIELD(var_a2, s32 *, 8);
    if (!((u32) (arg0 + 0x3F) >= temp_a0)) {
        temp_a1 = var_a2 + temp_a3;
        M2C_FIELD(temp_a1, void **, 0) = (void *) M2C_FIELD(var_a2, void **, 0);
        M2C_FIELD(temp_a1, s32 *, 0xC) = 0;
        M2C_FIELD(temp_a1, void **, 4) = var_a2;
        M2C_FIELD(M2C_FIELD(var_a2, void **, 0), void **, 4) = temp_a1;
        M2C_FIELD(temp_a1, s32 *, 8) = (s32) (temp_a0 - temp_a3);
        M2C_FIELD(var_a2, void **, 0) = temp_a1;
        temp_a0_2 = M2C_FIELD(temp_a1, void **, 0);
        M2C_FIELD(arg2_, s32 *, 0x10) = (s32) (M2C_FIELD(arg2_, u32 *, 0x10) + 1);
        if (temp_a0_2 == temp_a4_9) {
            goto block_12;
        }
        tmp94 = M2C_FIELD(temp_a0_2, s32 *, 0xC);
        if (tmp94 != 0) {
            goto block_13;
        }
        M2C_FIELD(temp_a1, void **, 0) = (void *) M2C_FIELD(temp_a0_2, void **, 0);
        M2C_FIELD(temp_a1, u32 *, 8) = (s32) (M2C_FIELD(temp_a1, u32 *, 8) + M2C_FIELD(temp_a0_2, s32 *, 8) + 0x40);
        M2C_FIELD(arg2_, s32 *, 0x10) = (s32) (M2C_FIELD(arg2_, s32 *, 0x10) - 1);
    }
block_12:
block_13:
    M2C_FIELD(var_a2, u32 *, 8) = arg0;
    M2C_FIELD(var_a2, s32 *, 0xC) = 1;
    M2C_FIELD(arg2_, s32 *, 0x14) = (s32) (M2C_FIELD(arg2_, s32 *, 0x14) + 1);
    tmp57_4 = M2C_FIELD(arg2_, s32 *, 0xC);
    M2C_FIELD(arg2_, s32 *, 0xC) = (s32) (tmp57_4 - temp_a3);
    D_005347A8 = 1;
    return (s32) (var_a2 + 0x40);
block_14:
    return 0;
}
