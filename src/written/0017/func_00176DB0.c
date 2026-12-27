#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
f32 func_00138518(s32);
void func_00139768(s32);
void func_00139980(s32);
s32 func_0013A7F0(s32, s128, f32);
s32 func_0013D1D8(s32);
s32 func_0013D1E0(s32);
s32 func_00179310(s32, s128, f32);
void func_00179480(s32);
void func_001795D0(s32);
void func_00179D40(s32, s128);
void func_00179DE8(s32, s128, f32);
void func_00179F00(s32);
void func_00179F30(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);

extern u32 D_003B20E4[];
extern M2C_UNK D_004F65C0[];
extern M2C_UNK D_004F65D0[];

void func_00176DB0(s32 arg0, s32 arg1, s32 arg2) {
    /* Matching device: retain the direction offset in v1, the adjusted
     * position in s0 and the scale in f12 across the vector operations. */
    register s128 position __asm__("$16");
    register f32 factor __asm__("$f12");
    s32 actor;
    s32 temp_v0;

    actor = M2C_FIELD(arg1, s32 *, 0);
    if ((func_0013D1E0(actor) != 0) && (M2C_FIELD(arg1, s32 *, 8) < 2)) {
        if (func_0013D1D8(actor) != 7) {
            func_0017CA68(arg1 + 4, 6);
            return;
        }
    }
    switch ((u32) M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        if (arg2 != 0) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x250), 1);
            func_00139980(actor);
            func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x444));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4D0));
            func_0017A2C0(arg1);
            goto advance;
        } else {
            func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x260), 1, 0xA);
            func_00139980(actor);
            func_001795D0(arg1);
            func_0017A070(arg1);
            func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x450));
            M2C_FIELD(arg1, s32 *, 8) = 2;
        }
    default:
        break;
    case 1:
        func_00139768(actor);
        if (func_00138518(actor) < 7.9999996f) {
            position = func_001383B8(actor);
            position = vec_scale(func_0017C3B0(position, func_0017C778()), 10.0f);
            {
                s128 origin = func_001383B8(actor);
                register s128 offset __asm__("$3") = position;
                __asm__("" : "+r"(offset));
                position = vec_add(origin, offset);
            }
        } else if (func_00138518(actor) < 30.0f) {
            position = func_0017C778();
        } else {
            position = func_001383B8(actor);
            position = vec_scale(func_0017C3B0(position, func_0017C778()), 30.0f);
            {
                s128 origin = func_001383B8(actor);
                register s128 offset __asm__("$3") = position;
                __asm__("" : "+r"(offset));
                position = vec_add(origin, offset);
            }
        }
        func_00179310(arg1, position, -M2C_FIELD(arg1, f32 *, 0x7C));
        if (func_00137DE8(actor) == 0) {
            func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x260), 1, 0xA);
            func_0017A070(arg1);
            func_001795D0(arg1);
            func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x450));
            goto advance;
        }
        break;
    case 2:
        if (func_00137E30(actor, 0x7B) != 0) {
            func_00281290(M2C_FIELD((void *)D_004F65C0, s128 *, 0), func_001383B8(actor));
        }
        if (func_00137E30(actor, 0x8F) != 0) {
            func_00272058(0x14, 1.0f, 14.0f, 0.0f);
            func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x43C));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4DC));
            M2C_FIELD(arg1, f32 *, 0x520) = 5.0f;
            func_00179D40(arg1, func_001383B8(actor));
            func_00281290(M2C_FIELD((void *)D_004F65D0, s128 *, 0), func_001383B8(actor));
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            goto advance;
        }
        break;
    case 3:
        if (func_00137DE8(actor) == 0) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x270), -1);
        }
        temp_v0 = M2C_FIELD(arg1, s32 *, 0xC) + 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0;
        if (temp_v0 == 0x3C) {
            func_00179F30(arg1);
        }
        M2C_FIELD(arg1, f32 *, 0x520) = (f32) (M2C_FIELD(arg1, f32 *, 0x520) + M2C_FIELD(arg1, f32 *, 0x8C));
        if (low_float(prot3w(func_0017C778())) < M2C_FIELD(arg1, f32 *, 0xFC)) {
            func_0013A7F0(actor, func_001383B8(actor), M2C_FIELD(arg1, f32 *, 0x520));
        }
        position = vec_add(func_001383B8(actor), vec_only_y(1.0f));
        factor = 0.2f;
        __asm__("" : "+f"(factor));
        __asm__ volatile("" : "+r"(position) : : "memory");
        func_00179DE8(arg1, position, M2C_FIELD(arg1, f32 *, 0x520) * factor);
        if (((u32) D_003B20E4[0] % 15U) == 0) {
            func_00272058(0x14, 2.0f, 14.0f, 0.0f);
        }
        if (M2C_FIELD(arg1, f32 *, 0x520) >= M2C_FIELD(arg1, f32 *, 0x90)) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x280), 1);
            func_00179F00(arg1);
            goto advance;
        }
        break;
    case 4:
        if (func_00137DE8(actor) == 0) {
            func_00179480(arg1);
        advance:
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        func_0017A2C0(arg1);
        func_0017CA68(arg1 + 4, 1);
        break;
    }
}
