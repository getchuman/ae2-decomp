#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9550();
void func_001D3118();
void *func_002C3258();
extern M2C_UNK D_00503330[];

void func_00284F00(void *arg0) {
    void *temp_s0;

    temp_s0 = func_002C3258(0);
    if ((M2C_MEMBER(arg0, s32 *, 0x210) == 0xA) && (M2C_MEMBER(temp_s0, s32 *, 0x364) == 0x21)) {
        func_001C9550(0x70003250, M2C_MEMBER(temp_s0, VecUnion *, 0x8E0).v);
        mat_set_scale(0x70003210, (f32) 2.9999998f);
        M2C_MEMBER((void *)0x70003000, f32 *, 0x248) = (f32) -3.9999998f;
        M2C_MEMBER((void *)0x70003000, f32 *, 0x224) = (f32) (M2C_MEMBER((void *)0x70003000, f32 *, 0x224) * 3.0f);
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x280).v = (s128) M2C_MEMBER(temp_s0, VecUnion *, 0xBB0).v;
        mat_mul((void *)0x70003210, 0x70003250, (void *)0x70003210);
        func_001D3118((void *)D_00503330, (s128) 0, 0x70003210, 0x10, (u64) ((s64) arg0 << 0x20) >> 0x20);
    }
}
