#include "common.h"
#include "m2c_macros.h"
#include "packed_halves.h"

void func_001378D8(s32);
void func_00137AE0(s32, s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138F70(s32);
void func_00138FA0(s32);
void func_00138FA8(s32, s32);
void func_00139450(s32, s32, s32);
void func_001398D0(s32, s128, f32, s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AC8(s32);
s128 func_0013B438(s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_00148428(s32);
void func_00148460(s32);
void func_001490C0(s32, s32);
void func_00149180(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
void func_0017F760(s128, s128, s128, s128, s128);
s32 func_00180058(void);
void func_00192E70(s32);
s32 func_0019D840(s128);
s32 func_001BCD90(void);
s32 func_00281290(s128, s128);
s32 func_002C3208(void);
s32 func_002C3218(void);
void func_002C3A20(s32);
s32 func_002C3C50(void);
void func_002C3D58(void);
void func_002C4070(void);

extern s32 D_003E0664[];
extern M2C_UNK D_004EEA30[];
extern M2C_UNK D_004EEA40[];

void func_00146860(s32 arg0, s32 arg1) {
    register s128 up __asm__("$7");
    /* Matching device: keep the packed halves and switch result in the original EE registers. */
    s32 ticks;
    s32 actor;
    s32 delay;
    u32 state;
    register u32 next __asm__("$2");
    void *timer;
    s128 origin;
    s128 pos;
    s128 v;
    register s128 high __asm__("$6");
    register s128 copy __asm__("$7");
    register s128 low __asm__("$2");
    s128 start;

    state = M2C_FIELD(arg1, u32 *, 8);
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (state) {
    case 0:
        if ((low_float(prot3w(func_0017C778())) > 11.0f) && ((func_002C3218() == 5) || (func_002C3218() == 0xC) || (func_002C3218() == 0x2A))) {
            start = func_0017D058(func_0017C778());
            pos = M2C_FIELD(func_002C3208(), s128 *, 0x20);
            origin = start;
            v = 0;
            packed_upper_to(high, v);
            copy = high;
            low = pextlw(1.0f, v);
            packed_join_to(up, copy, low);
            func_0017F760(origin, pos, up, up, 0);
            func_002C3D58();
            func_002C3A20(1);
        }
        M2C_FIELD(arg1, u32 *, 8)++;
        break;
    case 1:
        func_00148370(actor, M2C_FIELD(arg1, s128 *, 0x240), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x2E0));
        func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x350));
        func_0013B4C0(actor, 6);
        func_002C3A20(1);
        func_00192E70(0x64);
        func_00139450(actor, 0, 0x10);
        func_00139450(actor, 1, 0x21);
        M2C_FIELD(arg1, s32 *, 0xC) = 0x64;
        next = M2C_FIELD(arg1, u32 *, 8) + 1;
        M2C_FIELD(arg1, u32 *, 8) = next;
        return;
    case 2:
        func_0013B5E8(actor, 30.0f);
        func_00281290(M2C_FIELD((void *)D_004EEA30, s128 *, 0), func_001383B8(actor));
        func_00139A10(actor, 30.0f, 2.0f);
        func_001398D0(actor, (s128) 0, func_00139A80(actor), 1);
        func_00138FA8(actor, 0);
        M2C_FIELD(arg1, u32 *, 8)++;
        break;
    case 3:
        if (func_00137E30(actor, 0x14) != 0) {
            func_00148428(actor);
        }
        timer = (void *)(arg1 + 0xC);
        ticks = M2C_FIELD(timer, s32 *, 0);
        if (ticks-- < 0) {
            ticks = 0;
        }
        M2C_FIELD(timer, s32 *, 0) = ticks;
        func_00192E70(ticks);
        func_00149180(arg1);
        if (func_00139AC8(actor) != 0) {
            func_001490C0(arg1, 0x1E);
            func_00148460(actor);
            M2C_FIELD(timer, s32 *, 0) = 0xB4;
            M2C_FIELD(arg1, u32 *, 8)++;
            break;
        }
        break;
    case 4:
        delay = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = delay;
        if (delay <= 0) {
            if (((func_002C3C50() > 0) || (func_00180058() != 0)) && (func_001BCD90() == 0)) {
                if (D_003E0664[0] < 3) {
                    func_0019D840(M2C_FIELD((void *)D_004EEA40, s128 *, 0));
                }
                func_001378D8(actor);
                next = 6;
            } else {
                M2C_FIELD(arg1, u32 *, 8)++;
                break;
            }
            goto set;
        }
        break;
    case 5:
        func_00138F70(actor);
        func_0017CA68(arg1 + 4, 9);
        func_002C3A20(0);
        func_00192E70(0);
        func_0013B438(actor);
        break;
    case 6:
        if (D_003E0664[0] < 3) {
            func_00138FA0(actor);
            state = M2C_FIELD(arg1, u32 *, 8);
        }
        next = state + 1;
        goto set;
    case 7:
        func_002C4070();
        next = M2C_FIELD(arg1, u32 *, 8) + 1;
    set:
        M2C_FIELD(arg1, u32 *, 8) = next;
        break;
    }
}
