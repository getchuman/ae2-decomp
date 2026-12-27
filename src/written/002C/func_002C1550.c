#include "packed_copy.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001B79C0(s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_00271D38(s32);
s128 func_00286FC8(s128, s128, s128, s32, s128);
s32 func_0028EBD8(s32);
s32 func_0028EC20(s32);
void func_0028EDE8(s32, s32);
void func_0029B4E8(s32, s128);

extern M2C_UNK D_0051FA70[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002C1550(s32 arg0) {
    /* Matching device: retain the packed endpoint in v0 for the copy to a1. */
    VecUnion position;
    s128 direction;
    VecUnion offset;
    s128 hit;
    s128 normal;
    s128 start;
    register s128 end __asm__("$2");
    s128 target;
    s32 result;

    if (func_0028EBD8(6) != 0) {
        func_0028EC20(6);
    }
    func_0029B4E8(arg0, M2C_FIELD(arg0, Vector *, 0x8E0).q);
    func_0028EDE8(6, 1);
    offset.v = vec_scale(M2C_FIELD(arg0, Vector *, 0x8E0).q, 3.9999998f);
    offset.f[1] = 7.9999996f;
    end = vec_add_xyz(M2C_FIELD(arg0, Vector *, 0x8A0).q, offset.v);
    start = M2C_FIELD(arg0, Vector *, 0x8A0).q;
    position.v = end;
    target = por_0b(end);
    result = func_001D3CE0(start, target, (s32) &hit, (s32) &normal, 7, 0);
    if (result == 1) {
        s128 origin = M2C_FIELD(arg0, Vector *, 0x8A0).q;
        /* Keep this load before the store to the local position. */
        direction = M2C_FIELD(arg0, volatile Vector *, 0x8E0).q;
        position.v = origin;
    } else {
        direction = M2C_FIELD(arg0, s128 *, 0x8E0);
        if (result == 2) {
            position.v = vec_add_xyz(hit, vec_scale(direction, -2.9999998f));
        }
    }
    func_00286FC8(M2C_FIELD((void *)D_0051FA70, Vector *, 0).q, position.v, direction, 6, vec_set(99999.0f, 100.0f, 0.0f, 0.0f));
    M2C_FIELD(arg0, s32 *, 0xEC0) = 0x3C;
    func_00271D38(1);
    func_001B79C0(0x872);
}
