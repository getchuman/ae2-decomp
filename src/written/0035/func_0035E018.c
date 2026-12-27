#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0035A9F8(s32, s32);
s32 func_0035DA28(void);
void func_003650F8(s32);

extern M2C_UNK D_00601470[];

s32 func_0035E018(s32 arg0, s128 arg1, s32 arg2) {
    s32 temp_a4;
    s32 temp_v0;
    s32 var_v0;
    void *temp_a0;
    void *temp_a2;

    temp_v0 = func_0035DA28();
    temp_a4 = M2C_FIELD(arg0, s32 *, 0);
    temp_a2 = (void *)D_00601470 + (temp_v0 * 0xF0);
    temp_a0 = temp_a2 + 0x30;
    if (temp_a4 != 0x444D53) {
        var_v0 = -1;
        if (temp_a4 == 0x534D56) {
            /* Keep both the record and data pointers live through setup. */
            __asm__("" : "+r"(temp_a2));
            M2C_FIELD(temp_a2, s32 *, 0x18) = 1;
            M2C_FIELD(temp_a2, s32 *, 0x30) = arg0;
            M2C_FIELD(temp_a2, s32 *, 0x10) = 1;
            __asm__("" ::: "memory");
            M2C_FIELD(temp_a2, s128 *, 0) = arg1;
            __asm__("" ::: "memory");
            M2C_FIELD(temp_a2, s32 *, 0x14) = arg2;
            func_003650F8((s32) temp_a0);
            goto block_4;
        }
    } else {
        M2C_FIELD(temp_a2, s128 *, 0) = arg1;
        M2C_FIELD(temp_a2, s32 *, 0x10) = 1;
        M2C_FIELD(temp_a2, s32 *, 0x14) = arg2;
        M2C_FIELD(temp_a2, s32 *, 0x18) = 2;
        func_0035A9F8((s32) temp_a0, arg0);
block_4:
        var_v0 = temp_v0;
    }
    return var_v0;
}
