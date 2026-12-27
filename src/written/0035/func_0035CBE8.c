#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001853E8(s32, s128, s128, s128);

void func_0035CBE8(s32 arg0, s32 arg1) {
    s128 value0, value2;
    s128 value1;
    void *temp_v0;

    /* Matching device: keep the destination in a1. Volatile preserves the
     * order of the last scalar store and the three transform loads. */
    register s32 dst __asm__("$5") = arg1;
    s32 mat = arg1 + 0x80;
    temp_v0 = (void *)(arg0 + 0x1D0);
    M2C_FIELD(dst, f32 *, 0x30) = (f32) M2C_FIELD(temp_v0, f32 *, 0x30);
    M2C_FIELD(dst, s32 *, 0x24) = (s32) M2C_FIELD(temp_v0, s32 *, 0x24);
    M2C_FIELD(dst, f32 *, 0x38) = (f32) M2C_FIELD(temp_v0, f32 *, 0x38);
    M2C_FIELD(dst, s32 *, 0x34) = (s32) M2C_FIELD(temp_v0, s32 *, 0x34);
    M2C_FIELD(dst, volatile f32 *, 0x3C) = (f32) M2C_FIELD(temp_v0, f32 *, 0x3C);
    value2 = M2C_FIELD(arg0, volatile s128 *, 0x160);
    value0 = M2C_FIELD(arg0, volatile s128 *, 0x140);
    value1 = M2C_FIELD(arg0, volatile s128 *, 0x150);
    func_001853E8(mat, value0, value1, value2);
    return;
}
