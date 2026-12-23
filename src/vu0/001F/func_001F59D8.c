#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_001DA910(s32, s32);
void func_001F5720(s32);
s32 func_00202068(s32);
s32 func_00202070(s32);
void func_00203D18(s32, s32);
typedef struct { u8 p0[0xA0]; void *fA0; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s32 D_003E01C4[];

s128 func_001F59D8(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;

    temp_s1 = func_001DA910(arg0, 0x220);
    if (arg1 != 5) {
        if (arg1 < 6) {
            if (arg1 != 1) {
                goto out;
            }
            goto block_6;
        }
        if (arg1 != 7) {
            goto out;
        block_6:
            var_v0 = func_00202068(M2C_MEMBER(((low_word(M2C_MEMBER(element_10((void *) (D_003B20A0.fA0), M2C_MEMBER(((M2C_MEMBER(D_003B20A0.fA0, s32 *, 0x884) * 4) + D_003B20A0.fA0), s32 *, 0x800)), s128 *, 0)) * 4) + (void *)&D_003B20A0), s32 *, 0xA8));
            goto block_20;
        }
        goto block_13;
    }
    temp_a0 = M2C_MEMBER(temp_s1, s32 *, 0);
    if (temp_a0 != 0) {
        if (M2C_MEMBER(temp_s1, s32 *, 0x210) != 0) {
            goto block_23;
        }
        func_00203D18(temp_a0, 0x80FF0000);
        func_001F5720(temp_s1);
        if (M2C_MEMBER(temp_s1, s32 *, 0x210) == 0) {
            var_v0 = func_00202070(M2C_MEMBER(temp_s1, s32 *, 0));
            goto block_21;
        block_13:
            if (M2C_MEMBER(temp_s1, s32 *, 0x210) == 0) {
                goto block_23;
            }
            func_00203D18(M2C_MEMBER(temp_s1, s32 *, 0), 0x800000FF);
            temp_v0 = M2C_MEMBER(temp_s1, s32 *, 0x210);
            for (var_v0_2 = 0; var_v0_2 < temp_v0; var_v0_2++) {
            }
            if (!(D_003E01C4[0] & 4)) {
                goto block_23;
            }
            var_v0 = func_00202070(M2C_MEMBER(temp_s1, s32 *, 0));
        block_20:
            M2C_MEMBER(temp_s1, s32 *, 0x210) = 0;
        block_21:
            M2C_MEMBER(temp_s1, s32 *, 0) = var_v0;
        }
    }
block_23:
out:
    return 0;
}
