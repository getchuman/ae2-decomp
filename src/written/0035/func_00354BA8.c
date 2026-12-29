#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s128 D_00526C10[], D_00526C20[], D_00526C30[], D_00526C40[];
s32 func_00184C58(void *, f32, s32);
s32 func_00185FF8(u8 *, s32, s32);
void func_00186158(void *, s32);
s32 func_001F7578(s128, s128, s128, s128, s32, s32, s32);
void func_001DAC18(s32);
void func_003594B8(void *, s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002813A0(s32, s128, f32);
s32 func_00281330(s128, void *, f32);
void func_00281620(s32, s128);
void *func_002815A8(void *, void *, f32);
void func_00354048(void *, s32);
void func_00280FA0(s32);

#define I(a, b) M2C_FIELD(a, s32 *, b)
#define F(a, b) M2C_FIELD(a, f32 *, b)
#define V(a, b) M2C_FIELD(a, s128 *, b)

void func_00354BA8(void *obj, void *anim)
{
    void *work;
    void *params;
    volatile s128 tmp;

    if (I(anim, 0x18) == 255)
        return;
    switch (I(anim, 0x18)) {
    case 6:
        if (func_00184C58(anim, 1.0f, 1) == 2) {
            I(anim, 0x18) = 0;
            F(anim, 0x30) = 0;
            I(anim, 0x24) = 0;
        }
        if (F(anim, 0x30) == 21.0f) {
            /* Matching device: preserve the order of the two vector loads. */
            func_001DAC18(func_001F7578(0, M2C_FIELD(obj, volatile s128 *, 0x770),
                                      M2C_FIELD(obj, volatile s128 *, 0x760),
                                      D_00526C10[0], 22, 0, 0));
            {
                /* Matching device: form the upper lanes before setting up a0.
                 * Keep both copies live for the packed Y updates. */
                register f32 rate __asm__("$f0");
                s128 zero = 0;
                register s128 high __asm__("$3");
                s128 top, start, delta;
                register void *target __asm__("$4");
                __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(zero));
                __asm__("por %0,$0,%1" : "=r"(top) : "r"(high) : "$4");
                target = obj + 0xEC0;
                __asm__ volatile("pextlw %0,%1,%2" : "=r"(start) : "r"(-2.0f), "r"(zero), "r"(top));
                rate = 0.4f;
                __asm__("pcpyld %0,%1,%2" : "=r"(start) : "r"(top), "r"(start));
                __asm__("pextlw %0,%1,%2" : "=r"(delta) : "r"(rate), "r"(zero));
                __asm__("pcpyld %0,%1,%2" : "=r"(delta) : "r"(high), "r"(delta));
                func_003594B8(target, start, delta);
            }
            I(obj, 0x717C) = func_002812C0(D_00526C20[0], V(anim, 0xB0), V(obj, 0x760), 1.0f);
            if (I(obj, 0x717C))
                func_002813A0(I(obj, 0x717C), V(obj, 0x760), 1.0f);
        }
        break;
    case 7:
        func_00184C58(anim, 1.0f, 1);
        if (F(anim, 0x30) == 40.0f) {
            s32 effect = I(obj, 0x7178);
            void *state = obj + 0x7260;
            I(anim, 0x18) = 8;
            I(obj, 0x7150) = 8;
            if (!effect && !I(state, 0x40))
                I(obj, 0x7178) = func_00281330(D_00526C30[0], obj + 0x740, 1.0f);
            func_00185FF8(obj, 0, 0x2488);
        }
        break;
    case 8:
        work = obj + 0x7260;
        params = M2C_FIELD(obj, void **, 0x7210);
        if (I(obj, 0x7178)) {
            func_00281620(I(obj, 0x7178), V(obj, 0x770));
            {
                /* Matching device: preserve the original v1 spill of the position vector. */
                register s128 copy __asm__("$3") = V(obj, 0x760);
                tmp = copy;
            }
            func_002815A8((void *)I(obj, 0x7178), obj + 0x740, 3.0f);
        }
        if (!I(work, 0x40) && I(anim, 0x20)++ % 10 == 0)
            func_001DAC18(func_001F7578(0, V(obj, 0x770), V(obj, 0x760), D_00526C40[0], 22, 0, 0));
        if (I(work, 0x40) > 0 && I(work, 0x40)++ > I(params, 0x58))
            func_00354048(obj, 9);
        break;
    case 9:
        if (I(obj, 0x7178)) {
            func_00280FA0(I(obj, 0x7178));
            I(obj, 0x7178) = 0;
        }
        func_00186158(obj, 0);
        if (func_00184C58(anim, 1.0f, 1) == 2) {
            I(anim, 0x18) = 0;
            F(anim, 0x30) = 0;
            I(anim, 0x24) = 0;
            func_00354048(obj, 2);
        }
        break;
    }
}
