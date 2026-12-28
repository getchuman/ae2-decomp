#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);
extern M2C_UNK D_0051F9A0[];
extern s8 D_005359FC;
extern M2C_UNK D_005DFC40[];
extern M2C_UNK D_005DFC50[];

void func_002BEC38(s32 arg0, s32 arg1) {
    s128 temp_a0;
    s128 temp_a0_2;
    s128 temp_a1;
    s128 temp_a2;
    s128 temp_s0;
    s32 temp_a3;

    temp_s0 = M2C_MEMBER((void *)D_0051F9A0, VecUnion *, 0).v;
    temp_a3 = func_00343410(M2C_MEMBER(arg1, s32 *, 0x40), temp_s0);
    temp_a1 = vec_add(M2C_MEMBER(arg0, VecUnion *, 0xB90).v, pcpyld_0b(pextlw_a0(-3.9999998f)));
    if (D_005359FC != 0) {
        M2C_MEMBER((void *)D_005DFC40, VecUnion *, 0).v = temp_a1;
        temp_a0 = vec_set((random_unit() - 0.5f) * 0.3f, (random_unit() * 1.4999999f) + 0.99999995f, (random_unit() - 0.5f) * 0.3f, 0.0f);
        D_005359FC = 0;
        M2C_MEMBER((void *)D_005DFC50, VecUnion *, 0).v = temp_a0;
    }
    if ((M2C_MEMBER(&D_003B20A0, s32 *, 0x64) == 0) || (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) & 8)) {
        temp_a2 = vec_sub(temp_a1, M2C_MEMBER((void *)D_005DFC40, VecUnion *, 0).v);
        M2C_MEMBER((void *)D_005DFC40, VecUnion *, 0).v = vec_add_xyz(M2C_MEMBER((void *)D_005DFC40, VecUnion *, 0).v, M2C_MEMBER((void *)D_005DFC50, VecUnion *, 0).v);
        M2C_MEMBER((void *)D_005DFC50, VecUnion *, 0).v = vec_scale(M2C_MEMBER((void *)D_005DFC50, VecUnion *, 0).v, 0.8f);
        M2C_MEMBER((void *)D_005DFC50, VecUnion *, 0).v = vec_add(M2C_MEMBER((void *)D_005DFC50, VecUnion *, 0).v, vec_scale(temp_a2, 0.1f));
        temp_a0_2 = M2C_MEMBER(arg0, VecUnion *, 0xB90).v;
        temp_a2 = vec_sub(M2C_MEMBER((void *)D_005DFC40, VecUnion *, 0).v, temp_a0_2);
        if (3.9999998f < vec_x(vec_length(temp_a2))) {
            M2C_MEMBER((void *)D_005DFC40, VecUnion *, 0).v = vec_add_xyz(temp_a0_2, vec_with_length(temp_a2, 3.9999998f));
        }
    }
    mat_copy(0x70003250, temp_a3);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x280).v = (s128) M2C_MEMBER((void *)D_005DFC40, VecUnion *, 0).v;
    func_00343638(M2C_MEMBER(arg1, s32 *, 0x40), temp_s0, 0x70003250);
}
