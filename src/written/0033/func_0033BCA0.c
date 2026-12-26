#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_002002D0(s32);
s32 func_00200330(s32, f32);
void func_00200470(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);

void func_0033BCA0(s32 arg0, s32 arg1) {
    s32 fl = M2C_FIELD(arg1, s32 *, 0x2C4);
    f32 k, s;
    /* Matching device: keep zero in f1 until the first call. */
    register f32 zero __asm__("$f1");
    register f32 speed __asm__("$f0");
    s32 r;
    M2C_FIELD(arg1, s32 *, 0x2C4) = fl & ~0x60;
    if ((fl & 8) && (M2C_FIELD(arg1, s32 *, 0x2B8) & 1)) return;
    speed = M2C_FIELD(arg1, f32 *, 0xC4);
    zero = 0.0f;
    s = 1.0f;
    k = speed > zero ? M2C_FIELD(arg1, f32 *, 0xCC) : M2C_FIELD(arg1, f32 *, 0xD0);
    if (k != zero) s = k;
    if (func_002002D0(M2C_FIELD(arg1, s32 *, 0xBC)) == 0.0f) {
        M2C_FIELD(arg1, s32 *, 0x2C4) |= 0x20;
        if (M2C_FIELD(arg1, f32 *, 0xC4) > 0.0f) M2C_FIELD(arg1, s32 *, 0x2C4) |= 0x40;
    }
    r = func_00200330(M2C_FIELD(arg1, s32 *, 0xBC), M2C_FIELD(arg1, f32 *, 0xC4) * s);
    if (r == -1) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 8)) M2C_FIELD(arg1, s32 *, 0x2C4) |= 0x100;
        if (M2C_FIELD(arg1, f32 *, 0xC4) < 0.0f) M2C_FIELD(arg1, s32 *, 0x2C4) |= 0x10;
        else M2C_FIELD(arg1, s32 *, 0x2C4) |= 0x80;
        if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x40000000) M2C_FIELD(arg1, f32 *, 0xC4) = -M2C_FIELD(arg1, f32 *, 0xC4);
        else if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 4)) func_00200470(M2C_FIELD(arg1, s32 *, 0xBC), 0.0f);
        M2C_FIELD(arg1, s32 *, 0x2C4) |= 8;
    } else if (r == 0) {
        M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
        M2C_FIELD(arg1, s128 *, 0x10) = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
        M2C_FIELD(arg1, s32 *, 0x2C4) &= ~0x198;
    }
}
