#include "common.h"
#include "m2c_macros.h"

u8 func_00222C00(u32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00222C00_inline(u32 a0) { func_00222C00(a0); }
extern M2C_UNK D_003F0680[];

void func_00221F70(void) {
    u8 value3;
    u8 value2;
    void *base_D_003F0680;
    u8 value1;
    s32 var_s0;

    var_s0 = 1;
    while (1) {
        base_D_003F0680 = D_003F0680;
        value3 = M2C_FIELD((var_s0 + base_D_003F0680), u8 *, 0);
        value2 = value3;
        if (1 != (value2)) {
            goto block_3;
        }
        func_00222C00_inline(var_s0);
    block_3:
        var_s0 += 1;
        if (!(!(var_s0 < 0x200))) {
            continue;
        } else {
        break;
    }
        return;
    }
}
