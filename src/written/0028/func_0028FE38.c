#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001D3118(s32, s128, s32, s32, s64);
extern M2C_UNK D_00503330[];

void func_0028FE38(void *arg0, void *arg1) {
    if (M2C_MEMBER(arg1, s8 *, 8) != 0) {
        M2C_MEMBER(arg0, VecUnion *, 0x10).v = (s128) M2C_MEMBER(arg1, s128 *, 0x20);
        mat_set_scale((void *)0x70003210, M2C_MEMBER(arg1, f32 *, 0x68) * 3.0f);
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = (s128) M2C_MEMBER(arg1, s128 *, 0x20);
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).f[1] += M2C_MEMBER(arg1, f32 *, 0x68);
        func_001D3118((s32)D_00503330, 0, 0x70003210, 0x10, (u32)arg0);
    }
}
