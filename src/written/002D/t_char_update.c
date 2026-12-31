#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_001DA978(s32);
void stage_object_update(s32, s32, s32, s32);
s32 func_00339FC0(void);
void func_0033B798(s32, s32);
s32 motion_pose(s32);
s32 model_is_outside(s32, s32);
s32 model_find(s128);
s32 model_point_matrix(s32, s32, s128);
s32 model_queue_add(s32);
void func_00349080(s32, s32);

extern ScriptValue D_00520930;
extern ScriptValue D_00520940;
extern ScriptValue D_00520950;

s128 t_char_update(s32 arg0, s32 arg1, s128 arg2) {
    u8 sp[0x60];
    s128 temp_v1;
    s32 mode;
    s32 temp_v0_2;
    s32 i;
    u64 temp_v0;
    void *object;

    object = (void *)(arg1 + 0x3C0);
    mode = 0;
    stage_object_update(arg0, arg1, 0, 0);
    if (M2C_FIELD(arg1, s32 *, 0x2C4) & 2) {
        return 0;
    }
    if ((func_00339FC0() == 0) || !(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000)) {
        mode = (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x08000000)) ? 0x31 : 0x14;
    }
    mat_scale((void *)(arg1 + 0x3C0), (void *)(arg1 + 0x130), M2C_FIELD(arg1, s128 *, 0x7C0));
    M2C_FIELD(object, s32 *, 0x44) = model_find(M2C_FIELD(arg1, s128 *, 0x680));
    M2C_FIELD(object, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x7A8);
    M2C_FIELD(object, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x7D0);
    M2C_FIELD(object, s32 *, 0x4C) = 7;
    M2C_FIELD(sp, s32 *, 0x10) = 8;
    M2C_FIELD(sp, s128 *, 0x0) = D_00520930.q;
    temp_v0 = ((u32) (func_001DA978(arg0)));
    temp_v1 = (s128) 0;
    M2C_FIELD(sp, s32 *, 0x30) = mode;
    M2C_FIELD(sp, s128 *, 0x40) = temp_v1;
    M2C_FIELD(sp, s128 *, 0x20) = D_00520940.q;
    M2C_FIELD(sp, u64 *, 0x18) = temp_v0;
    M2C_FIELD(sp, u64 *, 0x38) = temp_v0;
    motion_pose((s32) object);
    M2C_FIELD(object, s32 *, 0x4C) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
        model_point_matrix(arg1 + 0x600, (s32) object, D_00520950.q);
    }
    temp_v0_2 = M2C_FIELD(arg1, s32 *, 0x7E0);
    if (temp_v0_2 != 0) {
        for (i = 0; i < M2C_FIELD(arg1, s32 *, 0x7E0); ++i) {
            model_point_matrix(arg1 + 0x500 + i * 0x40, (s32)object, M2C_FIELD(arg1 + i * 0x10, s128 *, 0x640));
        }
    }
    func_00349080((s32) object, (s32) sp);
    if (model_is_outside(M2C_FIELD(arg1, s32 *, 0x404), (s32) object) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x7E8) != 0) {
        model_queue_add((s32) object);
        func_0033B798(arg0, arg1);
    }
    return 0;
}
