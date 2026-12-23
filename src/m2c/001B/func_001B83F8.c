#include "common.h"
#include "m2c_macros.h"

s32 func_001B80F8(s32);
void func_001B86E8(s32, s32, s32);
s32 func_001B87F0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001B87F0_inline(s32 a0) { return func_001B87F0(a0); }
void func_0037CE30(s64);
static inline void func_0037CE30_inline(s64 a0) { func_0037CE30(a0); }
extern s8 D_003B20B1[];
extern s32 D_0053F5B0[];

s32 func_001B83F8(s32 arg0) {
    s8 value4;
    u32 value3;
    s32 value2;
    void *base_D_0053F5B0;
    void *value1;
    s32 temp_v0;
    s32 temp_v0_2;
    s8 var_v0;

    var_v0 = 0;
    if (D_003B20B1[0] == 0) {
        return var_v0;
    }
    var_v0 = -1;
    temp_v0 = func_001B80F8(arg0);
    if (temp_v0 != 0) {
        if (0 == ((M2C_FIELD(temp_v0, s8 *, 0x350)))) {
            return var_v0;
        } else {
            value2 = M2C_FIELD(temp_v0, s32 *, 0x358);
            func_0037CE30_inline(value2);
            base_D_0053F5B0 = D_0053F5B0;
            value3 = (*(s32 *)base_D_0053F5B0);
            M2C_FIELD(temp_v0, s32 *, 0x360) = (*(s32 *)base_D_0053F5B0);
            func_001B86E8(arg0, value3, 0);
            temp_v0_2 = func_001B87F0_inline(arg0);
            M2C_FIELD(temp_v0, s8 *, 0x351) = 1;
            M2C_FIELD(temp_v0, s32 *, 0x35C) = temp_v0_2;
            return 0;
        }
        return var_v0;
    } else {
        return var_v0;
    }
}
