#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

s128 func_0020BE98(s128, s128, s128);
s32 func_00224510(u32);
void func_0026A560(void *, s128);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(void *, s128);
s32 func_0026B108(s32, void *);
void func_0026B3B8(Handle, s128);
void func_0026B578(Handle *, s128);
void func_0026B5F8(void *, s128);
void func_0026B630(void *, f32);
void func_0026B978(void *, s32);
extern s32 D_0046D810[];
extern s128 D_00518B90[];
extern s128 D_00518BA0[];
extern s32 D_00535248;

void func_002332C0(s32 arg0, s32 arg1) {
    s128 tmp95;
    /* Matching device: retain the object in s0, the slot offset in a0 and its state in a2. */
    register s32 p __asm__("$16") = arg0;
    register s32 offset __asm__("$4") = arg1 * 64;
    f32 tmp96;
    s128 tmp17;
    register s32 state __asm__("$6");
    s128 tmp48;
    s128 tmp94;

    /* Keep the initial state lookup separate from the later address calculation. */
    __asm__("" : "+r"(p));
    state = M2C_MEMBER(offset + arg0, s32 *, 0x2700);
    if ((state == 1)) {
        if ((D_00535248 == 0 && D_0046D810[0] == state)) {
            Handle h;
            p += offset;
            p += 0x2700;
            func_0026B108((s32)&h, (void *)func_00224510(M2C_MEMBER(p, s32 *, 0x34)));
            tmp94 = M2C_MEMBER(p, s128 *, 0x20);
            func_0026B3B8(h, tmp94);
            func_0026B578(&h, M2C_MEMBER(p, VecUnion *, 0x10).v);
            tmp17 = func_0020BE98(D_00518B90[0], D_00518BA0[0], vec_set(3.0f, 3.0f, 0.0f, 0.0f));
            func_0026B5F8(&h, tmp17);
            tmp96 = M2C_MEMBER(p, f32 *, 0x30);
            tmp95 = vec_set(tmp96, 0.0f, 0.0f, 0.0f);
            func_0026A918(h, 0, tmp95);
            func_0026B978(&h, 0x1E);
            func_0026A560(&h, vec_set(0.0f, 0.0f, 0.0f, 255.0f));
            tmp48 = vec_set(255.0f, 255.0f, 255.0f, 0.0f);
            func_0026AA20(&h, tmp48);
            func_0026B630(&h, 65530.0f);
        }
    }
}
