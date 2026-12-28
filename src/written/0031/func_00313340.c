#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F030(void *);
void func_0019F300(s32, s128, s128);
void func_0019F340(void);
s128 func_0019F128(s128);
void func_0019F408(void);
void func_0019F088(s32);

extern void *D_00535BF8;
extern s128 D_005242A0[];
extern s128 D_005242B0[];
extern s128 D_005242C0[];
extern s128 D_005242D0[];
extern s128 D_005242E0[];
extern s128 D_005242F0[];
extern s128 D_00524300[];
extern s128 D_00524310[];
extern s128 D_00524320[];
extern s128 D_00524330[];
extern s128 D_00524340[];

#define VALUE(name) low_float(func_0019F128(((VecUnion *)name)->v))
#define PARAM(offset) M2C_MEMBER(D_00535BF8, f32 *, offset)
#define OBJECT(offset) M2C_MEMBER(M2C_MEMBER(D_00535BF8, void **, 0x84), f32 *, offset)

void func_00313340(void *arg0) {
    f32 x;
    s32 handle = func_0019F030(arg0);
    func_0019F300(handle, D_005242A0[0], D_005242B0[0]);
    func_0019F340();
    /* Matching device: keep v0 free for the first value. */
    __asm__("" ::: "$2");
    x = VALUE(D_005242C0);
    PARAM(0x98) = x;
    x = VALUE(D_005242D0);
    PARAM(0xA0) = x;
    x = VALUE(D_005242E0);
    PARAM(0xA8) = x;
    x = VALUE(D_005242F0);
    PARAM(0xB0) = PARAM(0xAC) = x;
    x = VALUE(D_00524300);
    OBJECT(0x40) = x;
    x = VALUE(D_00524310);
    OBJECT(0x44) = x;
    x = VALUE(D_00524320);
    OBJECT(0x48) = x;
    x = VALUE(D_00524330);
    OBJECT(0x4C) = x;
    x = VALUE(D_00524340);
    OBJECT(0x50) = x;
    M2C_MEMBER(D_00535BF8, s32 *, 0x88) = 0;
    M2C_MEMBER(D_00535BF8, s32 *, 0xC0) = 0;
    func_0019F408();
    func_0019F088(handle);
}
