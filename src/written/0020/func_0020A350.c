#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001AE7D8(s32);
s128 func_001AE870(s32);
s32 func_001AE908(s32, f32);
void func_001C8300(s128, s128, s32, f32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_00207D68(s32, s128);
void func_00207D88(s32, s128);
s32 func_00208678(s32);
void func_00272070(f32, f32, f32, f32, s32, s128);
s32 func_002C66B0(void);
s32 func_002C6738(void);

extern M2C_UNK D_00512D90[];

s32 func_0020A350(s32 arg0) {
    s128 hit, normal;
    s128 far_offset;
    s128 origin;
    s128 near_offset;
    s128 rotation;
    s64 path; /* Keep the address in a wide register for load scheduling. */
    s32 status;
    f32 length;
    u64 mask;
    s128 position;

    path = arg0 + 0x50;
    status = func_001AE908(path, 0.5f);
    if (M2C_FIELD((s32)path, s32 *, 0xA8) & 1) {
        origin = M2C_FIELD((s32)path, s128 *, 0x80);
    } else {
        origin = func_001AE7D8(path);
    }
    if (M2C_FIELD((s32)path, s32 *, 0xA8) & 2) {
        rotation = M2C_FIELD((s32)path, s128 *, 0x90);
    } else {
        rotation = func_001AE870(path);
    }
    length = 35.0f;
    near_offset = vec_scale(vec_axis_y(), 5.0f);
    far_offset = vec_scale(vec_axis_y(), length);
    if (func_002C66B0() == 3) {
        mask = (u32)func_002C6738();
    } else {
        mask = 0;
    }
    if (func_001D3CE0(vec_add(origin, near_offset), vec_sub(origin, far_offset), (s32) &hit, (s32) &normal, 7, mask) == 2) {
        position = hit;
    } else {
        if (func_001D3CE0(vec_add(origin, far_offset), vec_sub(origin, near_offset), (s32) &hit, (s32) &normal, 7, mask) == 2) {
            position = hit;
        } else {
            position = origin;
        }
    }
    origin = vec_sub(position, vec_only_y((1.5f)));
    func_00207D68(M2C_FIELD(arg0, s32 *, 0x30), origin);
    func_00207D88(M2C_FIELD(arg0, s32 *, 0x30), rotation);
    if (func_00208678(M2C_FIELD(arg0, s32 *, 0x30)) != 0) {
        func_00272070(2.0f, 12.0f, 0.0f, 450.0f, 0x10, origin);
        func_001C8300(M2C_FIELD((void *)D_00512D90, s128 *, 0), origin, 0, 450.0f);
    }
    return status;
}
