#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, void *, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00221FE8_inline(s32 a0, void * a1, s32 a2) { return func_00221FE8(a0, a1, a2); }
void func_00281BC8(s32, u32, f32);
static inline void func_00281BC8_inline(s32 a0, u32 a1, f32 a2) { func_00281BC8(a0, a1, a2); }
extern M2C_UNK D_00516AB0[];

void func_00222A18(u32 arg0, s32 arg1) {
    s32 value5;
    s32 value4;
    s32 value2;
    s32 value3;
    s64 value1;
    void *base_D_00516AB0 = D_00516AB0;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_00221FE8_inline(arg0, base_D_00516AB0, BY_VERSION(0x341, 0x33E));
    if ((temp_v0 == 0)) {
        return;
    } else {
        value5 = M2C_FIELD(temp_v0, s32 *, 0x374);
        value4 = value5;
        value2 = value4;
    }
    if ((temp_v0_2 = (((((value2))))), (-1 != temp_v0_2))) {
        func_00281BC8_inline(temp_v0_2, arg1, 0.1f);
        if (3 == arg1) {
            M2C_FIELD(temp_v0, s32 *, 0x84) = 1;
            return;
        } else {
            if (4 == arg1) {
                M2C_FIELD(temp_v0, s32 *, 0x84) = 2;
            } else {
                M2C_FIELD(temp_v0, u32 *, 0x84) = 0;
                return;
            }
        }
    }
}
