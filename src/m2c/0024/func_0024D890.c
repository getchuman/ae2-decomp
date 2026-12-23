#include "common.h"
#include "m2c_macros.h"

void func_0024D500(s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0024D500_inline(s32 a0, s32 a1, s32 a2) { func_0024D500(a0, a1, a2); }
extern M2C_UNK D_003E0660[];

void func_0024D890(void) {
    void *base_D_003E0660 = D_003E0660;
    s32 temp_a1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s8 temp_v0;
    void *var_a1;

    var_a1 = 0x8A4 + base_D_003E0660;
    M2C_FIELD(base_D_003E0660, u8 *, 0x8E5) = 6;
    M2C_FIELD(base_D_003E0660, s32 *, 0x7A0) = 0;
    M2C_FIELD(base_D_003E0660, u8 *, 0x8E6) = 0;
    M2C_FIELD(base_D_003E0660, s8 *, 0x8E4) = 4;
    var_a0 = 0;
    do {
        temp_v0 = 0 == var_a0;
        var_a0 += 1;
        M2C_FIELD(var_a1, s8 *, 0) = temp_v0;
        var_a1 += 1;
    } while (0x40 > var_a0);
    var_s1 = 0;
    var_s0 = 1;
    do {
loop_3:
        func_0024D500_inline(var_s1, var_s0, 0x57E3F);
        var_s0 += 1;
        if (7 > var_s0) {
            goto loop_3;
        }
        var_s1 += 1;
        var_s0 = 1;
    } while (var_s1 < 5);
}
