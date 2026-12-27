#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00200830(s32, s128, s32);
s32 func_002009B0(s32);
void func_00200B10(s32, s128);
void func_00200B30(void *, f32, f32);

s32 func_00200A48(s32 arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f21;
    s128 temp_s1;
    s128 temp_s2;
    /* Matching device: hold the old object in s0, its field at 0x54 in s3,
     * and the unchanged return path in v0 before comparing the new ID. */
    register s32 temp_s3 __asm__("$19");
    s32 replacement;
    register s32 result __asm__("$2");

    register s32 prev __asm__("$16");

    prev = arg0;
    result = prev;
    __asm__ volatile("" : "+r"(result));
    temp_s3 = M2C_FIELD(prev, s32 *, 0x54);
    temp_s1 = M2C_FIELD(prev, s128 *, 0);
    temp_f20 = M2C_FIELD(prev, f32 *, 0x40);
    temp_f21 = M2C_FIELD(prev, f32 *, 0x44);
    temp_s2 = M2C_FIELD(prev, s128 *, 0x10);
    if (M2C_FIELD(prev, s32 *, 0x48) != arg1) {
        func_002009B0(prev);
        replacement = func_00200830(temp_s3, temp_s1, arg1);
        func_00200B10(replacement, temp_s2);
        func_00200B30((void *) replacement, temp_f20, temp_f21);
        result = replacement;
    }
    return result;
}
