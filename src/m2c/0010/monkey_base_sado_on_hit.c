#include "common.h"
#include "m2c_macros.h"

s8 func_001FEE58(void *) __attribute__((pure));
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001FEE58_inline(s32 a0) { return func_001FEE58(a0); }
s32 monkey_task_hit(void *);

void *monkey_base_sado_on_hit(s32 arg0) {
    s32 value3;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_001FEE58_inline(arg0);
    var_v0 = 6;
    if (!(!(!(!(0x20 & ((M2C_FIELD(temp_v0, u32 *, 4)))))))) {
        return monkey_task_hit(arg0);
    } else {
        goto block_3;
    }
block_3:
    value3 = M2C_FIELD(temp_v0, u32 *, 4);
    if (4 & (((value3)))) {
        return var_v0;
    } else {
        var_v0 = 4;
    }
    M2C_FIELD(temp_v0, s32 *, 4) = (((M2C_FIELD(temp_v0, s32 *, 4))) | 4);
    return var_v0;
}
