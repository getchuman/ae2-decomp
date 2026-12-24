#include "common.h"
#include "m2c_macros.h"

u8 func_00185FD0(s32, s64);
void func_001DAC18(u32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001DAC18_inline(u32 a0) { func_001DAC18(a0); }
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
s32 func_00281330(s128, s32, f32);
static inline s32 func_00281330_inline(s128 a0, s32 a1, f32 a2) { return func_00281330(a0, a1, a2); }
extern M2C_UNK D_00527A50[];
extern M2C_UNK D_00527A60[];

void func_0035B550(s32 arg0, s32 arg1) {
    s64 value2;
    void *value1;
    func_00281330_inline(M2C_FIELD(D_00527A50, s128 *, 0), arg1, 1.0f);
    func_001DAC18_inline((func_001F7578(0, (M2C_FIELD(arg1, s128 *, 0x30)), (M2C_FIELD(arg1, s128 *, 0x10)), ((M2C_FIELD(D_00527A60, s128 *, 0))), 0x16, M2C_FIELD(arg0, s64 *, 0x58), 0)));
    func_00185FD0(arg0, 0x2417);
    return;
}
