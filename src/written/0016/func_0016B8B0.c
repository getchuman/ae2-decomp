#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137AE0(s32, s32);
void func_00137B38(s32, s32);
void func_0016FD20(s32);
void func_0016FEC8(s32);
s32 func_00170160(s32);
void func_00170680(s32);
void func_00170D70(s32);
void func_001718C8(s32);
s128 func_0028A338(void);
f32 func_0028A348(void);
s32 func_002C3218(void);

void func_0016B8B0(s32 arg0, s32 arg1) {
    s128 center;
    s32 actor;
    s32 state;
    s32 inRange;

    state = M2C_FIELD(arg1, s32 *, 4);
    actor = M2C_FIELD(arg1, s32 *, 0);
    if ((state != 4) && (state != 8)) {
        center = vec_set(0.0f, 10.0f, 70.0f, 1.0f);
        inRange = vec_x(vec_distance(center, func_0028A338())) < func_0028A348();
        if (inRange != 0) {
            if (M2C_FIELD(arg1, s32 *, 0x14AC) == 0) {
                func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x52C));
                M2C_FIELD(arg1, s32 *, 0x14AC) = 1;
            }
        } else {
            goto block_8;
        }
    } else {
block_8:
        M2C_FIELD(arg1, s32 *, 0x14AC) = 0;
    }
    func_00170D70(arg1);
    if (M2C_FIELD(arg1, s32 *, 0x5C0) == 0) {
        func_0016FD20(arg1);
    } else {
        func_0016FEC8(arg1);
        func_00170160(arg1);
    }
    if ((func_002C3218() == 0x2D) && (M2C_FIELD(arg1, s32 *, 0x5C0) == 1)) {
        func_00137B38(actor, M2C_FIELD(arg1, s32 *, 0x518));
    }
    func_00170680(arg1);
    func_001718C8(arg1);
    /* Matching device: preserve the final call and its return sequence. */
    __asm__ volatile("");
}
