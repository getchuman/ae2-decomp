#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0018CE20(s32);
s32 func_001A3868(s32, s32, s32);

extern M2C_UNK D_00526600[];
extern s32 D_0053479C;

void func_00343730(s32 arg0) {
    f32 temp_f1;
    s32 temp_v0;
    s32 var_v1;
    void *temp_a1;
    void *temp_s0;
    void *var_v0;
    void *points;
    s32 header;

    /* Keep the source header reads ordered before the point copy. */
    temp_s0 = M2C_FIELD(arg0, void **, 0x14);
    temp_v0 = func_001A3868((M2C_FIELD(temp_s0, s32 *, 0x14) * 0xC) + 0x30, (s32) (void *)D_00526600, D_0053479C);
    points = temp_s0 + 0x20;
    temp_a1 = (void *)temp_v0 + 0x30;
    header = M2C_FIELD(temp_s0, s32 *, 0x10);
    __asm__("" : : "r"(temp_a1) : "memory");
    M2C_FIELD(temp_s0, s32 *, 0x1C) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0) = header;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
    __asm__("" ::: "memory");
    var_v1 = M2C_FIELD(temp_s0, s32 *, 0x14);
    M2C_FIELD(temp_v0, void **, 0x14) = temp_a1;
    M2C_FIELD(temp_v0, s32 *, 4) = var_v1;
    M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(temp_s0, s32 *, 0x18);
    M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) M2C_FIELD(temp_s0, s32 *, 0xC);
    M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) M2C_FIELD(temp_s0, s32 *, 8);
    if (var_v1 > 0) {
        temp_s0 = points;
        var_v0 = temp_a1;
    loop_2:
        var_v1 -= 1;
        M2C_FIELD(var_v0, f32 *, 0) = (f32) M2C_FIELD(temp_s0, f32 *, 0);
        temp_f1 = M2C_FIELD(temp_s0, f32 *, 4);
        temp_s0 += 8;
        M2C_FIELD(var_v0, f32 *, 4) = temp_f1;
        var_v0 += 0xC;
        if (var_v1 != 0) {
            goto loop_2;
        }
    }
    func_0018CE20(temp_v0);
    return;
}
