#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00184D20(s32, s128);
void func_001DA890(s32, s128);
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
void func_001DBA58(s32, s32, s64);

extern s128 D_005274C0[];
extern s128 D_005274D0[];
extern s128 D_005274E0[];
extern s128 D_005274F0[];

/* matching device: the vector with y 0, its low half built first */
static inline s128 flat(s128 v) {
    s128 low = pextlw(0.0f, v);

    return pcpyld(pcpyud(v, v), low);
}

void func_00357788(s32 arg0) {
    s32 part = arg0 + 0x7260;
    s32 model = arg0 + 0x1D0;
    s32 self = func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214));
    s32 bone = func_00184D20(model, D_005274C0[0]);
    s32 child;
    s32 found;
    s32 second;
    s128 way;

    if (bone != 0) {
        M2C_FIELD(self, VecUnion *, 0x10).v = M2C_FIELD(bone, VecUnion *, 0x30).v;
        way = vec_normalize(flat(M2C_FIELD(bone, VecUnion *, 0x20).v));
    } else {
        M2C_FIELD(self, VecUnion *, 0x10).v = vec_with_w(M2C_FIELD(arg0, s128 *, 0x140), 1.0f);
        way = vec_normalize(M2C_FIELD(arg0, s128 *, 0x150));
    }
    M2C_FIELD(self, VecUnion *, 0x20).v = way;
    if (M2C_FIELD(part, s32 *, 0x80) != 0) {
        s32 owner = func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214));

        func_001DBA58(M2C_FIELD(part, s32 *, 0x80), 0x10, (u32) owner | 0x40000000000LL);
    }
    child = M2C_FIELD(part, s32 *, 0x8C);
    if (child != 0) {
        found = func_00184D20(model, D_005274D0[0]);
        if (found != 0) {
            func_001DA890(child, M2C_FIELD(found, VecUnion *, 0x30).v);
        }
        if (M2C_FIELD(part, s32 *, 0x60) == 0) {
            func_001DA8C0(child, 2);
        } else {
            func_001DA8C0(child, 0);
        }
    }
    child = M2C_FIELD(part, s32 *, 0x90);
    if (child != 0) {
        found = func_00184D20(model, D_005274E0[0]);
        second = func_00184D20(model, D_005274F0[0]);
        if (found != 0 && second != 0) {
            func_001DA890(child, vec_lerp(M2C_FIELD(found, VecUnion *, 0x30).v, M2C_FIELD(second, VecUnion *, 0x30).v, 0.5f));
            if (M2C_FIELD(part, s32 *, 0x78) > 0) {
                func_001DA8C0(child, 2);
            } else {
                func_001DA8C0(child, 0);
            }
        }
    }
}
