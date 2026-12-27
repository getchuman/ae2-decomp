#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137AE0(void *, s32);
void func_00137D80(s32);
s32 func_00137E30(s32, s32);
void func_00138F90(s32);
void func_00138FA0(s32);
void func_0013B3F8(s32);
void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_0017CA68(void *, s32);
s32 func_0018EAE8(s128);
void func_00198118(void);
void func_00198140(void);
s32 func_0019D840(s128);
s32 func_001B83F8(s32);
s32 func_001BCD90(void);
s8 func_002A4E98(void);
void func_002C3A20(s32);

extern s32 D_003E01C4[];
extern s32 D_003E0664[];
extern u8 D_004EE950[];
extern u8 D_004EE960[];

void func_00145A68(s32 arg0, void *arg1) {
    /* Match the actor, state and enable registers. Empty constraints keep
       the increments distinct and prepare the argument before the state store. */
    register s32 actor __asm__("$17");
    s32 timer;
    s32 delay;
    u32 state;
    register u32 next __asm__("$2");
    register s32 enable __asm__("$4");

    state = M2C_FIELD(arg1, u32 *, 8);
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (state) {
    case 0:
        if ((func_001BCD90() == 0) && (D_003E0664[0] < 3) && (func_0018EAE8(M2C_FIELD((void *)D_004EE950, s128 *, 0)) == 0)) {
            func_00138FA0(actor);
        } else {
            func_00138F90(actor);
        }
        next = M2C_FIELD(arg1, u32 *, 8) + 1;
        goto store_state;
    default:
        return;
    case 1:
        if (func_002A4E98() != 0) {
            next = M2C_FIELD(arg1, u32 *, 8);
            __asm__ volatile("" : "+r"(next));
            next++;
            goto store_state;
        }
        break;
    case 2:
        func_00138F90(actor);
        if (func_001BCD90() != 0) {
            next = 5;
        } else if (D_003E0664[0] >= 3) {
            next = M2C_FIELD(arg1, u32 *, 8) + 1;
            enable = 1;
            __asm__ volatile("" : : "r"(enable));
            M2C_FIELD(arg1, u32 *, 8) = next;
            func_001B83F8(enable);
            break;
        } else if (func_0019D840(M2C_FIELD((void *)D_004EE960, s128 *, 0)) != 0) {
            next = 6;
            goto store_state;
        } else {
            next = 5;
        }
        enable = 1;
        __asm__ volatile("" : : "r"(enable));
        M2C_FIELD(arg1, u32 *, 8) = next;
        func_001B83F8(enable);
        break;
    case 3:
        func_00198118();
        func_002C3A20(1);
        func_00148370(actor, M2C_FIELD(arg1, s128 *, 0x1E0), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x2C8));
        func_0013B3F8(actor);
        func_0013B4C0(actor, 3);
        func_0013B560(actor, 80.0f);
        func_0013B578(actor, 15.0f);
        func_0013B4F0(actor, pcpyld_0b(pextlw_a0(15.0f)));
        next = M2C_FIELD(arg1, u32 *, 8);
        __asm__ volatile("" : "+r"(next));
        next++;
        goto store_state;
    case 4:
        if (D_003E01C4[0] & 8) {
            func_00198140();
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            next = 5;
            goto store_state;
        }
        if (func_00137E30(actor, 0xA) != 0) {
            func_00137AE0((void *)actor, M2C_FIELD(arg1, s32 *, 0x308));
        }
        if (func_00137E30(actor, 0x6C) != 0) {
            func_00148370(actor, M2C_FIELD(arg1, s128 *, 0xC0), -1, 0xA, M2C_FIELD(arg1, f32 *, 0x280));
            func_00198140();
            M2C_FIELD(arg1, s32 *, 0xC) = 0x50;
            next = M2C_FIELD(arg1, u32 *, 8) + 1;
            goto store_state;
        }
        break;
    case 5:
        timer = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = timer;
        if ((timer <= 0) && ((func_001BCD90() == 0) || (func_001BCD90() == 3))) {
            func_002C3A20(0);
            func_0013B3F8(actor);
            func_0013B4C0(actor, 4);
            func_0013B578(actor, M2C_FIELD(arg1, f32 *, 0x30));
            func_0013B560(actor, M2C_FIELD(arg1, f32 *, 0x2C));
            func_0013B4F0(actor, (s128) 0);
            func_0017CA68(arg1 + 4, 1);
            break;
        }
        break;
    case 6:
        delay = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = delay;
        if ((delay <= 0) && ((func_001BCD90() == 0) || (func_001BCD90() == 3))) {
            func_002C3A20(0);
            func_0013B3F8(actor);
            func_0013B4C0(actor, 4);
            func_0013B578(actor, M2C_FIELD(arg1, f32 *, 0x30));
            func_0013B560(actor, M2C_FIELD(arg1, f32 *, 0x2C));
            func_0013B4F0(actor, (s128) 0);
            func_00137D80(actor);
            M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
            func_0017CA68(arg1 + 4, 4);
            next = 7;
store_state:
            M2C_FIELD(arg1, u32 *, 8) = next;
        }
        break;
    }
}
