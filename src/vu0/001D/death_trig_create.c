#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

s32 object_find(s128);
void func_001DA8D0(s32, s32);

static inline s32 object_find_inline(s128 a0) {
    return object_find(a0);
}

void death_trig_draw(s32, s32);
s32 object_work(s32, s32);

void death_trig_create(s32 arg0, s32 arg1) {
    u32 t0;

    s32 arg1_ = arg1;
    u32 tmp8;
    s32 var_s1;
    s128 temp_a0;
    s32 arg0_ = arg0;
    for (var_s1 = 0; var_s1 < 8; var_s1++) {
        tmp8 = M2C_FIELD((void *) D_003B20A0.script, u32 *, 0x884);
        t0 = (var_s1 + M2C_MEMBER((tmp8 * 4) + (void *) D_003B20A0.script, u32 *, 0x800)) * 0x10;
        temp_a0 = M2C_FIELD((void *) D_003B20A0.script + t0, s128 *, 0);
        if (vec_is_zero(temp_a0) != 0) {
            goto block_3;
        }
        ((s32 *) arg1_)[var_s1] = object_find_inline(temp_a0);
    }
    block_3:
    M2C_FIELD(arg1_, u32 *, 0x20) = var_s1;
    M2C_MEMBER(arg1_, s32 *, 0x24) = 0;
    func_001DA8D0(arg0_, 0);
    return;
}

s128 death_trig_proc(s32 arg0, s32 arg1) {
    s32 w = object_work(arg0, 0x28);
    switch (arg1) {
    case 1: death_trig_create(arg0, w); break;
    case 7: func_001DA8D0(arg0, M2C_FIELD(w, s32 *, 0x24)); break;
    case 4: death_trig_draw(arg0, w); break;
    default: break;
    }
    return 0;
}
