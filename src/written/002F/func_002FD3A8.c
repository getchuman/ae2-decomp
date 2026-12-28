#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "vu0.h"

void func_0032EFB8(s32, f32, f32);

void func_002FD3A8(s32 arg0, s32 arg1) {
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    s32 temp_v0;
    s32 offset;
    s32 i;
    void *xBase, *firstX, *baseY, *y;
    f32 xPos, yPos;
    void *temp_s0;
    void *x;

    void *owner;
    owner = M2C_FIELD(arg0, void **, 0x730);
    temp_s0 = owner + 0x89C;
    if (arg1 == 0) {
        M2C_FIELD(temp_s0, s32 *, 0) = 1;
        temp_v0 = M2C_FIELD(owner, s32 *, 4);
        M2C_FIELD(temp_s0, f32 *, 0x10) = 1.0f;
        xPos = (f32)(temp_v0 % 6) * 0x1.eb851ep-4f;
        yPos = (f32)(temp_v0 / 6) * 0x1.333332p-3f;
        xPos += 0x1.999998p-3f;
        xPos -= 0x1.999998p-5f;
        yPos += 0x1.b33330p-2f;
        func_0032EFB8(arg0 + 0x3C0, xPos, yPos);
        goto block_6;
    }
    if (arg1 == 1) {
        M2C_FIELD(temp_s0, s32 *, 0) = 2;
        M2C_FIELD(temp_s0, f32 *, 0x10) = 0;
        func_0032EFB8(arg0 + 0x3C0, -0x1.999998p-4f, -0x1.999998p-4f);
        goto block_6;
    }
    M2C_FIELD(temp_s0, s32 *, 0) = 3;
    func_0032EFB8(arg0 + 0x3C0, -0x1.999998p-4f, -0x1.999998p-4f);
block_6:
    xBase = temp_s0 + 4;
    baseY = temp_s0 + 8;
    firstX = xBase;
    offset = 0x10;
    for (i = 0; i < 30; ++i, offset += 8) {

        M2C_FIELD((xBase + offset), f32 *, 0) = (f32) ((2.0f * random_unit()) - 1.0f);
        temp_f3 = (2.0f * random_unit()) - 1.0f;
        y = baseY + offset;
        x = firstX + offset;
        xBase = firstX;
        M2C_FIELD(y, f32 *, 0) = temp_f3;
        temp_f2 = M2C_FIELD(x, f32 *, 0);

        if (float_abs(temp_f2) > float_abs(temp_f3)) {
            if (!(temp_f2 > 0.0f)) {
                M2C_FIELD(x, f32 *, 0) = (f32) (temp_f2 - 1.0f);
                goto block_19;
            }
            M2C_FIELD(x, f32 *, 0) = (f32) (temp_f2 + 1.0f);
            goto block_19;
        }
        if (temp_f3 > 0.0f) {
            var_f0 = temp_f3 + 1.0f;
        } else {
            var_f0 = temp_f3 - 1.0f;
        }
        M2C_FIELD(y, f32 *, 0) = var_f0;
        block_19: ;
    }
    M2C_FIELD(temp_s0, s32 *, 0x104) = 0;
    return;
}
