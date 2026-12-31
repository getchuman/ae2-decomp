#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

s32 func_001D3CE0(s128, s128, void *, void *, s32, s64);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_002871C0(s32);
s32 func_002C3258(s32);

extern M2C_UNK D_0051E5A0[];
extern M2C_UNK D_0051E5B0[];
extern M2C_UNK D_0051E5C0[];
extern M2C_UNK D_0051E5D0[];
extern M2C_UNK D_0051E5E0[];
extern M2C_UNK D_0051E5F0[];

void func_0028A4A8(void *arg0) {
    VecUnion at, move, distance, hit, normal, splash;
    s32 other = func_002C3258(0);
    s32 result;
    s128 from, step;

    if (M2C_FIELD(other, s32 *, 0x364) == 0x30) {
        return;
    }
    from = M2C_FIELD(arg0, s128 *, 0x330);
    step = M2C_FIELD(arg0, s128 *, 0x3F0);
    move.v = step;
    at.v = from;
    if (M2C_FIELD(arg0, s32 *, 0x2E4) == M2C_FIELD(arg0, s32 *, 0x2E0)) {
        s128 name = *(s128 *) (M2C_FIELD(other, s8 *, 0xA04) ? D_0051E5A0 : D_0051E5B0);

        func_002812C0(name, vec_add(from, vec_scale(M2C_FIELD(other, s128 *, 0x8F0), (u8) M2C_FIELD(other, s8 *, 0xA04) ? 24.0f : 2.0f)), M2C_FIELD(arg0, s128 *, 0x20), random_unit() * 0.3f + 0.6f);
    }
    if (M2C_FIELD(other, s8 *, 0xA04)) {
        if (0.96f < random_unit()) {
            func_00281290(M2C_FIELD((void *)D_0051E5C0, s128 *, 0), at.v);
        }
        if (0.96f < random_unit()) {
            func_00281290(M2C_FIELD((void *)D_0051E5D0, s128 *, 0), at.v);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x2E4) >= 0x19 && (M2C_FIELD(arg0, s32 *, 0x2E4) & 1) && random_unit() < 0.4f) {
        func_002812C0(M2C_FIELD((void *)D_0051E5E0, s128 *, 0), at.v, (s128) 0, M2C_FIELD(arg0, f32 *, 0x2F0) * 0.2f + random_unit() * 0.3f + 0.1f);
    }
    distance.v = vec_length(move.v);
    if (0.1f < distance.f[0]) {
        move.v = vec_scale(move.v, 0.96f);
    }
    result = func_001D3CE0(at.v, vec_add(at.v, move.v), &hit, &normal, 7, 0);
    if (result == 2) {
        at.v = vec_sub_xyz(hit.v, move.v);
    } else if (result == 1) {
        func_002871C0((s32) arg0);
        return;
    }
    if (at.f[1] > M2C_FIELD(other, f32 *, 0xA20)) {
        at.f[1] = M2C_FIELD(other, f32 *, 0xA20);
        splash.v = at.v;
        move.f[1] = 0.0f;
        splash.f[1] += -1.9999999f;
        func_00281290(M2C_FIELD((void *)D_0051E5F0, s128 *, 0), splash.v);
    }
    if (!M2C_FIELD(other, s8 *, 0xA04) && M2C_FIELD(other, s8 *, 0x37A)) {
        M2C_FIELD(arg0, f32 *, 0x2F0) = (1.0f - (f32) M2C_FIELD(arg0, s32 *, 0x2E4) / (f32) M2C_FIELD(arg0, s32 *, 0x2E0)) * 5.0f + 2.5f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x2F0) = (1.0f - (f32) M2C_FIELD(arg0, s32 *, 0x2E4) / (f32) M2C_FIELD(arg0, s32 *, 0x2E0)) * 8.0f + 2.0f;
    }
    M2C_FIELD(arg0, s32 *, 0x2E4)--;
    if (M2C_FIELD(arg0, s32 *, 0x2E4) <= 0) {
        func_002871C0((s32) arg0);
        return;
    }
    M2C_FIELD(arg0, s128 *, 0x330) = vec_add_xyz(at.v, move.v);
    M2C_FIELD(arg0, s128 *, 0x3F0) = move.v;
}
