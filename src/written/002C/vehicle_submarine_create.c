#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 heap_alloc(s32, s32, s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
s32 motion_find(s128);
s32 model_find(s128);
s32 memset(s32, s32, s32);

extern M2C_UNK D_004D5DA0[];
extern M2C_UNK D_004D5DD0[];
extern M2C_UNK D_0051FEE0[];
extern s32 D_0053479C;

void vehicle_submarine_create(s32 arg0) {
    s32 obj, base, info, id, index;

    obj = heap_alloc(0x170, (s32) D_0051FEE0, D_0053479C);
    M2C_FIELD(arg0, s32 *, 0x54) = obj;
    memset(obj, 0, 0x170);
    id = model_find(M2C_FIELD(D_004D5DA0, VecUnion *, 0).v);
    M2C_FIELD(arg0, s32 *, 0x22C) = id;
    vehicle_set_motion(arg0, (s32) D_004D5DD0, 0, 1, 0, 1.0f);
    base = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(base, s32 *, 0x44) = model_find(M2C_FIELD(D_004D5DA0, VecUnion *, 0x20).v);
    index = motion_find(M2C_FIELD(D_004D5DD0, VecUnion *, 0x20).v);
    info = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(base, s32 *, 0x40) = index;
    M2C_FIELD(info, f32 *, 0x140) = 28.0f;
    M2C_FIELD(base, f32 *, 0x48) = 28.0f;
    M2C_FIELD(info, s32 *, 0x154) = 0;
    M2C_FIELD(info, s32 *, 0x15C) = 0;
    M2C_FIELD(info, s32 *, 0x158) = 0;
}
