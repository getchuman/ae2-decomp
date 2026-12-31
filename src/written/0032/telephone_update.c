#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "game.h"
s32 func_001B9B30(s128, f32, f32);
s32 func_001DA978(s32);
s32 stage_object_update(s32, s32, s32, s32);
s32 func_00339FC0(void);
void motion_pose(s32);
s32 model_is_outside(s32, s32);
void model_queue_add(s32);
void func_00348FE8(s32);

s128 telephone_update(s32 arg0, s32 arg1, s128 unused) {
    s32 self = arg1 + 0x3C0;
    s32 mode = 0;
    s32 kind;

    if (D_003B20A0.pause & 4) {
        return 0;
    }
    kind = M2C_FIELD(arg1, s32 *, 0xC0) == 0 ? 0 : 0x10;
    stage_object_update(arg0, arg1, 0, (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000) ? (kind | 0x20) : kind);
    if (M2C_FIELD(arg1, s32 *, 0x2C4) & 2) {
        return 0;
    }
    if (func_00339FC0() == 0 || !(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000)) {
        mode = 0x38;
    }
    mat_copy((void *)(arg1 + 0x3C0), (void *)(arg1 + 0x130));
    M2C_FIELD(self, s32 *, 0x44) = M2C_FIELD(arg1, s32 *, 0x534);
    M2C_FIELD(self, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x520);
    M2C_FIELD(self, s32 *, 0x40) = M2C_FIELD(arg1, s32 *, 0x52C);
    M2C_FIELD(self, s32 *, 0x4C) = 7;
    M2C_FIELD(self, s32 *, 0x54) = mode;
    *(u64 *) (self + 0x58) = (u32) func_001DA978(arg0);
    motion_pose(self);
    M2C_FIELD(self, s32 *, 0x4C) = 0;
    if (model_is_outside(M2C_FIELD(arg1, s32 *, 0x404), arg1 + 0x3C0) == 0) {
        f32 y;
        model_queue_add(arg1 + 0x3C0);
        func_00348FE8(arg1 + 0x3C0);
        y = 2.0f;
        /* Matching device: load the vertical offset before loading the position. */

        func_001B9B30(vec_add_to_y(M2C_FIELD(arg1, s128 *, 0), y), 6.9999996f, 50.0f);
    }
    return 0;
}
