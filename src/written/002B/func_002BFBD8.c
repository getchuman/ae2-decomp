#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void func_001C9550(s32, s128);
s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);

extern M2C_UNK D_0051F9D0[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002BFBD8(s32 arg0, s32 arg1) {
    s32 addr;
    f32 mul;
    f32 temp_f0;
    f32 temp_f20;
    s128 temp_s2;
    s128 temp_v1;
    s32 temp_s0;

    temp_s2 = M2C_MEMBER((void *)D_0051F9D0, Vector *, 0).q;
    temp_s0 = func_00343410(M2C_MEMBER(arg1, s32 *, 0x40), temp_s2);
    temp_f0 = func_001A2C40(M2C_MEMBER(arg0, f32 *, 0xF8C) - 1.5707963f);
    mul = M2C_MEMBER(arg0, f32 *, 0xF88);
    addr = 0x700032D0;
    temp_f20 = temp_f0 * mul;
    /* Match register allocation for the scratchpad copy. */
    do {
        mat_copy((void *) addr, (void *) temp_s0);
    } while (0);
    if ((u32) (M2C_MEMBER(arg0, s32 *, 0x364) - 0x25) < 2U) {
        func_001C9550(0x700032D0, vec_scale_xyz(M2C_MEMBER(arg0, Vector *, 0x8E0).q, -1.0f));
        M2C_MEMBER((void *)0x70003000, Vector *, 0x300).q = (s128) M2C_MEMBER(temp_s0, Vector *, 0x30).q;
    }
    temp_f0 = M2C_MEMBER(arg0, f32 *, 0xF94) + temp_f20;
    mat_set_scale((void *) 0x70003290, temp_f0);
    M2C_MEMBER((void *)0x70003000, f32 *, 0x2B8) = (f32) (M2C_MEMBER((void *)0x70003000, f32 *, 0x2B8) * M2C_MEMBER(arg0, f32 *, 0xF90));
    mat_mul((void *) 0x700032D0, (void *) 0x700032D0, (void *) 0x70003290);
    M2C_MEMBER(arg0, Vector *, 0xF60).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x300).q;
    temp_v1 = vec_add_xyz(M2C_MEMBER((void *)0x70003000, Vector *, 0x300).q, vec_scale_xyz(M2C_MEMBER(arg0, Vector *, 0x8E0).q, (M2C_MEMBER(arg0, f32 *, 0xF80) + temp_f20) * 30.0f));
    M2C_MEMBER((void *)0x70003000, Vector *, 0x300).q = temp_v1;
    M2C_MEMBER(arg0, Vector *, 0xF50).q = temp_v1;
    func_00343638(M2C_MEMBER(arg1, s32 *, 0x40), temp_s2, 0x700032D0);
}
