#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001D3118(s32, s128, s32, s32, u64);
s32 func_001DA978(s32);
void func_003376D0(s32, s32);
void stage_object_update(s32, s32, s32, s32);

extern M2C_UNK D_00503330[];

s128 travel_trig_update(s32 arg0, s32 arg1, s128 arg2) {
    s32 mode;
    func_003376D0(arg0, arg1);
    if (M2C_MEMBER(arg1, s32 *, 0x2C4) & 2) {
        stage_object_update(arg0, arg1, 0, 0);
        return 0;
    }
    mode = 0x31;
    if (M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x08000000) {
        mode = 0x14;
    }
    stage_object_update(arg0, arg1, !(M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x80) ? mode : 1, 0);
    if (M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x80) {
        mat_copy((void *)0x70003210, (void *)(arg1 + 0x130));
        mat_scale((void *)0x70003210, (void *)0x70003210, vec_set(12.9999991f, 10.0f, 13.9999991f, 0.0f));
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER(arg1, s128 *, 0x20);
        func_001D3118((s32) (void *)D_00503330, (s128) 0, 0x70003210, 0x10, (u32)func_001DA978(arg0));
    }
    return 0;
}
