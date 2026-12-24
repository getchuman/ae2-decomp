#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_001B79C0(s32);
void func_002C3400(void);
static inline void act(s32 a, s32 b, s32 c, s32 d, f32 e) {
    func_0029BDD8(a, b, c, d, e);
}

f32 func_002C3F00(s32);
s32 func_002C3C30(void);
void func_00272058(f32, f32, f32, s32);
s32 func_002AD9A8(s32 arg0) {
    s32 state;
    f32 speed;

    func_002C3400();
    state = M2C_FIELD(arg0, s32 *, 0xB14);
    speed = state == 1 ? 1.5f : 1.2f;

    act(arg0, 0x7B, state != 1 ? (s32) 1 : (s32) 2, 4, speed);
    M2C_FIELD(arg0, f32 *, 0x524) += 4.5f;
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    M2C_FIELD(arg0, VecUnion *, 0x9A0).f[1] = 0.2f;
    M2C_FIELD(arg0, s32 *, 0x364) = 12;
    M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
    func_002C3C30();
    func_00272058(0.5f, 8.0f, 0.0f, 0x34);
    func_002C3F00(3);
    func_001B79C0(0x810);
    func_001B79C0(0x1818);
    return 0;
}
