#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001923B0(s32, s128);
void func_001923C0(s32, s128);
void func_00192518(s32, s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s32);
s32 func_002812C0(s128, s128, s128, f32);
static inline void effect(s128 name, s128 at, s128 dir) {
    if (vec_is_nonzero(name)) {
        func_002812C0(name, at, dir, 1.0f);
    }
}

s32 func_001F65F8(s32 arg0, s32 arg1) {
    s128 at, dir;
    s32 self = M2C_FIELD(arg1, s32 *, 0);
    s32 hit;

    if (--M2C_FIELD(arg1, s32 *, 0x28) < 0) {
        effect(M2C_FIELD(self, s128 *, 0xB0), M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg1, s128 *, 0x50));
        return 1;
    }
    if (M2C_FIELD(self, f32 *, 0x60) != 0.0f) {
        M2C_FIELD(arg1, s128 *, 0x60) = vec_add_to_y(M2C_FIELD(arg1, s128 *, 0x60), -M2C_FIELD(self, f32 *, 0x60));
        M2C_FIELD(arg1, s128 *, 0x50) = vec_normalize(M2C_FIELD(arg1, s128 *, 0x60));
        M2C_FIELD(arg1, s128 *, 0x60) = vec_scale(M2C_FIELD(arg1, s128 *, 0x50), M2C_FIELD(self, f32 *, 0x5C));
    }
    M2C_FIELD(arg1, s128 *, 0x40) = M2C_FIELD(arg1, s128 *, 0x30);
    M2C_FIELD(arg1, s128 *, 0x30) = vec_add(M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg1, s128 *, 0x60));
    M2C_FIELD(arg1, f32 *, 0x70) += M2C_FIELD(self, f32 *, 0x64);
    hit = func_001D3CE0(M2C_FIELD(arg1, s128 *, 0x40), M2C_FIELD(arg1, s128 *, 0x30), &at, &dir, 3, 0);
    if (hit != 0) {
        s32 name;

        if (hit == 1) {
            s128 way = M2C_FIELD(arg1, s128 *, 0x50);

            at = M2C_FIELD(arg1, s128 *, 0x40);
            dir = vec_negate(way);
        }
        effect(M2C_FIELD(self, s128 *, 0xA0), at, dir);
        {
            s128 pos = M2C_FIELD(arg1, s128 *, 0x30);

            name = func_001B7E98(M2C_FIELD(self, s128 *, 0x100));
            if (name >= 0) {
                func_001B7A88(name, pos, 1.0f);
            }
        }
        return 1;
    }
    func_001923B0(M2C_FIELD(arg1, s32 *, 0x1C4), M2C_FIELD(arg1, s128 *, 0x30));
    func_001923C0(M2C_FIELD(arg1, s32 *, 0x1C4), vec_negate(M2C_FIELD(arg1, s128 *, 0x50)));
    func_00192518(M2C_FIELD(arg1, s32 *, 0x1C8), M2C_FIELD(arg1, s128 *, 0x30));
    M2C_FIELD(arg1, f32 *, 0xC8) += 1.0f;
    if ((f32) M2C_FIELD(arg1, s32 *, 0x1C0) <= M2C_FIELD(arg1, f32 *, 0xC8)) {
        M2C_FIELD(arg1, f32 *, 0xC8) = 0.0f;
    }
    return 0;
}
