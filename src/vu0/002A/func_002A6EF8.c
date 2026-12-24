#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern u8 D_005DFAE0[];
void func_002C3DF8(void);
static inline s128 axis_y(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    __asm__ volatile("pcpyud %0,%0,$0" : "+r"(r));
    return r;
}

s128 func_002AC610(s32, s32, f32, f32);
s32 func_001B79C0(s32);
s32 func_00270BE0(s32, s32);
s32 func_002711C0(void) __attribute__((pure));
s32 func_002711F0(void);
s32 func_0028EC20(s32);
s32 func_0029BBC8(s32, s32);
void func_00192E70(s32);
void func_002707B0(s32, s32);
void func_0029B348(s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002C3C60(s32, s32);
void func_002C3D58(void);

void func_002A6EF8(s32 arg0) {
    s32 kind;

    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x31 || M2C_FIELD(arg0, s32 *, 0x364) == 0x2E) {
        return;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x8A4) <= -500.0f || M2C_FIELD(arg0, u8 *, 0x49A) != 0) && !(M2C_FIELD(arg0, s32 *, 0x364) == 0x2D && M2C_FIELD(arg0, s8 *, 0x37B) == 1)) {
        if (M2C_FIELD(arg0, s32 *, 0x364) != 0x2D) {
            func_002C3C60(10, 0);
            func_0029BBC8(arg0, 0x2D);
        }
        M2C_FIELD(arg0, s8 *, 0x37B) = 1;
        M2C_FIELD(arg0, s32 *, 0x10C4) = 180;
        func_002AC610(arg0, 1, 1.0f, M2C_FIELD(arg0, f32 *, 0x9A4));
        func_0029BC90(arg0, 0xC9, 4, 1.0f);
        func_002C3DF8();
        func_001B79C0(0x1812);
        func_001B79C0(0x64);
        func_0028EC20(10);
        if (func_002711F0() != 0) {
            func_00270BE0(0, arg0);
        }
        if (func_002711C0() != 0) {
            func_002707B0(0, arg0);
        }
        func_00192E70(0x55);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x49B) != 0) {
        func_0029B348(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2D || M2C_FIELD(arg0, s32 *, 0x364) == 0x31) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x49B) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x497) != 0) {
            kind = 12;
        } else if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
            kind = 13;
        } else {
            kind = M2C_FIELD(arg0, u8 *, 0x499) != 0 ? 14 : 0;
        }
        if (kind > 0 && M2C_FIELD(arg0, s32 *, 0x510) != 200) {
            s32 boss;

            func_002C3D58();
            boss = (s32) D_005DFAE0;
            M2C_FIELD(boss, s32 *, 0x40) = kind;
            M2C_FIELD(arg0, s32 *, 0x380) = 0;
            M2C_FIELD(arg0, s8 *, 0x373) = 0;
            send_message_8(arg0, 0, boss, 0x15, 0x20005, M2C_FIELD(arg0, s128 *, 0x8A0), axis_y());
        }
    }
}
