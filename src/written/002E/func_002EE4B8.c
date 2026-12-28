#include "common.h"
#include "m2c_macros.h"

void func_00345208(s32, s32, s32, f32);
s32 func_00345888(s128);
void func_00345B60(s32);
void func_00345C60(s32, s32);
void func_00345D00(s32);
s32 func_0035DEF8(s128);

void func_002EE4B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 offset = arg2 * 4;
    s32 index;
    s32 *slot;
    s32 prev;
    index = 0x3E0 + offset;
    slot = (s32 *)(arg1 + index);
    prev = *slot;

    if (prev >= 0) {
        func_00345B60(prev);
    }
    *slot = func_00345888(M2C_MEMBER(arg1, s128 *, 0x3D0));
    M2C_FIELD(offset + arg1, s32 *, 0x3F0) = func_0035DEF8(M2C_MEMBER(arg1, s128 *, 0x3D0));
    func_00345C60(*slot, 2);
    /* Matching device: retain the byte offset across the remaining calls. */
    __asm__ volatile("" : "+r"(offset));
    func_00345D00(*slot);
    func_00345208(*slot, 0, 1, 1.0f);
    M2C_FIELD(offset + arg1, s32 *, 0x450) = M2C_MEMBER(arg1, s32 *, 0x460);
}
