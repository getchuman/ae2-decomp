#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_003270A8(s32);
void func_00327198(s32);
s128 func_003271E0(s32);
s32 func_00327200(s32);
extern M2C_UNK D_004D6B60[];
extern void *D_00535A80;

s32 func_002F7F88(void) {
    s32 temp_v1;
    void *temp_s0;

    temp_s0 = M2C_MEMBER(D_00535A80, void **, 0x8C);
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) == 0) {
        temp_v1 = M2C_MEMBER(temp_s0, s32 *, 0x120);
        switch (temp_v1) {
        case 0:
            if (random_below(M2C_MEMBER(&D_003B20A0, s32 *, 0x44) & 0x1FFFF) == 0) {
                M2C_MEMBER(temp_s0, s32 *, 0x120) = 1;
                break;
            }
            break;
        case 1:
            M2C_MEMBER(temp_s0, s32 *, 0x124) = func_003270A8((s32) (void *)D_004D6B60);
            M2C_MEMBER(temp_s0, s32 *, 0x120) = 2;
            /* fallthrough */
        case 2:
            if (func_00327200(M2C_MEMBER(temp_s0, s32 *, 0x124)) != 0) {
                M2C_MEMBER(temp_s0, s32 *, 0x120) = 0;
                func_00327198(M2C_MEMBER(temp_s0, s32 *, 0x124));
                break;
            }
            M2C_MEMBER(temp_s0, s128 *, 0x130) = func_003271E0(M2C_MEMBER(temp_s0, s32 *, 0x124));
            break;
        }
    }
}
