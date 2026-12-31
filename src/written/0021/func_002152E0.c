#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_002150D0(s32);
void func_002285E8(void *, f32);
void point_send_set_pos(void *, s128);
s32 window_exists(s32);

extern ScriptValue D_003EE410;
extern f32 D_005352A4;
extern f32 D_005352A8;
extern f32 D_005352AC;

void func_002152E0(s32 arg0) {
    VecUnion position;
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = arg0 + 0x10;
    M2C_MEMBER(arg0, s32 *, 0x4C) = (s32) (M2C_MEMBER(arg0, s32 *, 0x4C) + 1);
    if (window_exists(temp_s1) == 0) {
        goto block_5;
    }
    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x44);
    if (temp_v1 == 0x123) {
        goto block_4;
    }
    if (temp_v1 != 0x124) {
        goto block_4;
    }
    func_002150D0(arg0);
block_4:
    M2C_MEMBER(arg0, s32 *, 0) = (s32) (M2C_MEMBER(arg0, s32 *, 0) + 1);
    position.v = vec_add(D_003EE410.q, vec_set((f32) M2C_MEMBER(arg0, s32 *, 0x24) * D_005352A4, D_005352A8, 0.0f, 0.0f));
    point_send_set_pos((void *) temp_s1, position.v);
    func_002285E8((void *) temp_s1, D_005352AC);
block_5:
    return;
}
