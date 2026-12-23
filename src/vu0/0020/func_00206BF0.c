#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001A2B50(s128, s32);
s128 func_001DA880(s32);
s32 func_00205698(void);
void func_002056B0(s32);
void func_002096A8(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_002096A8_inline(s32 a0) { func_002096A8(a0); }
u32 func_002096B0(s32);
static inline void func_002096B0_inline(s32 a0) { func_002096B0(a0); }

s32 func_00206BF0(s32 arg0, void *arg1) {
    u32 value6;
    s32 value5;
    s32 value4;
    s32 value3;
    s16 value2;
    s32 value1;
    M2C_UNK (*temp_v0)(void *, M2C_UNK);
    u32 temp_v0_3;
    s128 temp_v0_2;

    value5 = M2C_FIELD(arg1, s32 *, 0x14);
    value4 = value5;
    value3 = value4;
    func_002096A8_inline(value3);
    while (1) {
        temp_v0 = M2C_FIELD(arg1, M2C_UNK (**)(void *, M2C_UNK), 0x70)(arg1, 0);
        if (func_00205698 == temp_v0) {
            temp_v0_2 = func_001DA880(arg0);
            if (0 != vec_is_nonzero(temp_v0_2)) {
                func_001A2B50(temp_v0_2, 1);
                return 1;
            } else {
                return 1;
            }
        }
        if (NULL != temp_v0) {
            M2C_FIELD(arg1, M2C_UNK (**)(void *, M2C_UNK), 0x70) = temp_v0;
            M2C_FIELD(arg1, u32 *, 0x74) = 0;
        } else {
            temp_v0_3 = (M2C_FIELD(arg1, u32 *, 0x4C));
            if (0 != temp_v0_3) {
                M2C_FIELD(arg1, s32 *, 0x4C) = (temp_v0_3 - 1);
            }
            func_002056B0(arg1);
            value6 = M2C_FIELD(arg1, u32 *, 0x14);
            func_002096B0_inline((value6));
            return 0;
        }
        continue;
        break;
    }
}
