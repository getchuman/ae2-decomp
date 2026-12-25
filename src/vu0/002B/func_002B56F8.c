#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s128 func_001B79C0(s32);
void func_0029A098(s32, s128, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s32 func_002A7B58(s32, s32, s128, f32, f32, f32, f32);
s32 func_002A8610(s32, s32);
typedef struct { s32 motion; f32 speed, rate; s32 unk[7]; } Pose;
extern Pose D_004D54D0[];
static inline void start(s32 self, s32 motion, s32 b, s32 c, f32 speed) {
    M2C_FIELD(self, s32 *, 0x510) = -1;
    func_0029BDD8(self, motion, b, c, speed);
}

void func_002B56F8(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    s32 hit, pose;
    Pose *p;
    s128 v, w;
    f32 a, b, c;

    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    switch (arg2) {
    case 7:
    case 9:
        if (arg3 >= 0) {
            func_001B79C0(arg3);
        }
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        b = 10.0f;
        c = -5.9999996f;
        a = 25.0f;
    } else {
        b = 3.9999998f;
        c = -20.0f;
        a = 31.999999f;
    }
    hit = func_002A7B58(arg0, 1, arg1, a, b, c, 0.0f);
    if (arg2 == 8) {
        M2C_FIELD(arg0, s32 *, 0xA48) = arg2;
        if (arg3 >= 0) {
            func_001B79C0(arg3);
        }
    } else if ((u32) (arg2 - 1) < 6) {
        pose = hit != 0 ? hit : arg2;
        M2C_FIELD(arg0, s32 *, 0xA48) = pose;
        p = &D_004D54D0[pose];
        start(arg0, p->motion, 1, 4, p->speed);
        M2C_FIELD(arg0, f32 *, 0x524) = p->rate;
        v = M2C_FIELD(arg0, s128 *, 0x8F0);
        w = pextlw(0.0f, v);
        func_0029A098(arg0, vec_scale(M2C_FIELD(arg0, s128 *, 0xBE0), float_clamp(vec_x(vec_length(pcpyld(pcpyud(v, v), w))) * 0.15f + 0.8f, 0.0f, 0.99999995f)), 0.9f);
        M2C_FIELD(arg0, f32 *, 0x8F0) *= 0.5f;
        M2C_FIELD(arg0, f32 *, 0x8F8) *= 0.5f;
        M2C_FIELD(arg0, s8 *, 0x10C0) = 4;
        if (hit != 0) {
            func_002A8610(arg0, pose);
            if (arg3 >= 0) {
            func_001B79C0(arg3);
        }
        } else if (arg3 >= 0) {
            func_001B79C0(arg3);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xA68) = 0x270F;
}
