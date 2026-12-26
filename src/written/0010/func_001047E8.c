#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"

s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_002020C8(s32, s128, f32);
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D70(s32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208700(s32, s32);
s32 func_002812C0(s128, s128, s128, f32);

extern s128 D_004E5CF0;

s32 func_001047E8(s32 arg0) {
    s128 hit;
    s128 normal;
    s32 self = func_001FEE50(arg0);
    s32 data = func_001FE5E8(self);
    s32 work = func_001FEE58(arg0);
    s32 body = func_001FE678(self);
    s32 owner;
    s128 pos;

    M2C_FIELD(work, s32 *, 0x34) = func_00208480(body, M2C_FIELD(data, s128 *, 0xC0));
    func_00208588(body, 0.0f);
    pos = func_00207D60(body);
    M2C_FIELD(work, s128 *, 0) = pos;
    owner = func_001FE630(self);
    if (owner && func_002020C8(owner, pos, 0.0f)) {
        s32 frames = func_00208700(body, 0);
        s128 dir = vec_drop_y(func_00207D70(body));
        s128 target = vec_add(M2C_FIELD(work, s128 *, 0), vec_scale(dir, (f32) frames * 0.75f));
        s128 result;
        s32 out = work + 0x30;

        M2C_FIELD(work, s128 *, 0x10) = target;
        result = func_00202818(owner, M2C_FIELD(work, s128 *, 0), target, out ? out : (s32) &hit, (s32) &normal);
        M2C_FIELD(work, s128 *, 0x10) = result;
        M2C_FIELD(work, s128 *, 0x10) = ground_from(result, 35.0f);
    } else {
        M2C_FIELD(work, s32 *, 0x30) = 0;
        M2C_FIELD(work, s128 *, 0x10) = M2C_FIELD(work, s128 *, 0);
    }
    M2C_FIELD(work, s128 *, 0x20) = (s128) 0;
    func_002812C0(D_004E5CF0, M2C_FIELD(work, s128 *, 0), (s128) 0, 0.6f);
    return 1;
}
