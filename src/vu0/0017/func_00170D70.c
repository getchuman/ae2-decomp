#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00281290(s128, s128);
s32 func_0013A9D0(s32, s128, s128, f32);
s128 func_0017C778(void);
void func_0017F140(s32, s128, s32, s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_00281290(s128, s128);
s32 func_002C3218(void);
extern s32 D_005343F8[];
extern s32 D_00534400[];
extern s32 D_00534408[];
void func_0017C798(s32, s128, s32);
s32 func_0017E9F8(s128);
extern s128 D_004F5540[];
extern s128 D_004F5550[];
extern s128 D_004F5560[];
static inline s128 up1(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

void func_00170D70(s32 arg0) {
    s32 hit = 0;
    s32 who = M2C_FIELD(arg0, s32 *, 0);
    f32 height = low_float(prot3w(func_0017C778()));
    s32 thing;
    s128 from, to;

    if (M2C_FIELD(arg0, s32 *, 4) == 4 || M2C_FIELD(arg0, s32 *, 0x14B4) == 0) {
        return;
    }
    {
        thing = func_0017E9F8(D_004F5540[0]);
        from = func_001DA888(thing);
        to = vec_add(from, vec_scale(func_001DA898(thing), 200.0f));
        from = up1(from, height);
        to = up1(to, height);
        if (func_0013A9D0(who, from, to, 5.0f) != 0) {
            hit = 1;
            func_0017C798((s32) D_005343F8, func_0017C778(), 0);
            func_0017C798((s32) D_00534400, from, 0);
            func_0017C798((s32) D_00534408, to, 0);
            func_0017F140(thing, (s128) 0, 0, 0);
        }
        thing = func_0017E9F8(D_004F5550[0]);
        from = func_001DA888(thing);
        to = vec_add(from, vec_scale(func_001DA898(thing), 200.0f));
        if (func_0013A9D0(who, vec_with_y(from, height), vec_with_y(to, height), 5.0f) != 0) {
            func_0017F140(thing, (s128) 0, 0, 0);
            hit = 1;
        }
        if (hit != 0 && func_002C3218() == 0x28) {
            func_00281290(D_004F5560[0], vec_add(func_0017C778(), vec_only_y(10.0f)));
        }
    }
}
