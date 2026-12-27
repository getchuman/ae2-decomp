#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00138F90(s32);
void func_0013B418(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s32 func_0017E9F8(s128);
s32 func_0017F590(s128, s32);
void func_0017FE78(s128);
void func_00198118(void);
void func_00198140(void);
s32 func_0019D840(s128);
s32 func_001BCD90(void);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
void func_002C3A20(s32);

extern ScriptValue D_004F4890;
extern ScriptValue D_004F48A0;
extern ScriptValue D_004F48B0;

void func_0016BA30(s32 arg0, s32 arg1) {
    ScriptReceiver receiver;
    s128 zero;
    s128 value;
    /* Matching device: reserve a1 for the message while setting up the script stack. */
    register s32 msg __asm__("$5");
    s32 actor;
    s32 object;
    s32 delay;
    s32 timeout;
    s32 work;
    s32 timer;
    u32 state;
    s32 recipient;

    work = 0;
    actor = M2C_MEMBER(arg1, s32 *, 0);
    object = func_0017E9F8(D_004F4890.q);
    if (object != 0) {
        work = func_001DA910(object, 0);
    }
    state = M2C_MEMBER(arg1, u32 *, 8);
    switch (state) {
    case 0:
        if (func_001BCD90() != 0) {
            M2C_MEMBER(arg1, u32 *, 8) = 3U;
        } else {
            if (func_0017F590(func_0017C778(), 0xB) != 0) {
                M2C_MEMBER(arg1, u32 *, 8) = 2U;
            }
            if ((work != 0) && (M2C_MEMBER(work, s32 *, 0x2B4) & 2)) {
                func_00198118();
                func_002C3A20(1);
                M2C_MEMBER(arg1, u32 *, 8)++;
            }
        }
        break;
    case 1:
        if (M2C_MEMBER(work, s32 *, 0x2C4) & 0x80) {
            M2C_MEMBER(arg1, u32 *, 8) = (u32) (state + 1);
        }
        break;
    case 2:
        if (func_0019D840(D_004F48A0.q) == 0) {
            func_00198140();
        }
        M2C_MEMBER(arg1, u32 *, 8)++;
        break;
    case 3:
        if (func_001BCD90() == 0) {
            func_002C3A20(0);
        }
        func_00138F90(actor);
        func_0017FE78(D_004F48B0.q);
        recipient = func_001DA978(object);
        msg = 0x36;
        script_begin();
        zero = (s128) 0;
        value = vec_with_word_x(zero, 1);
        receiver = SCRIPT_RECEIVER(recipient);
        script_push(value);
        receiver(recipient, msg, value);
        script_end();
        func_00137CF8(actor, M2C_MEMBER(arg1, s128 *, 0x90), -1, 0xA);
        M2C_MEMBER(arg1, s32 *, 0x14B0) = 1;
        timer = 0x3C;
        M2C_MEMBER(arg1, s32 *, 0xC) = timer;
        M2C_MEMBER(arg1, u32 *, 8)++;
        break;
    case 4:
        func_0013B418(actor);
        M2C_MEMBER(arg1, s32 *, 0x5E8) = 1;
        M2C_MEMBER(arg1, u32 *, 8)++;
        break;
    case 5:
        delay = M2C_MEMBER(arg1, s32 *, 0xC) - 1;
        M2C_MEMBER(arg1, s32 *, 0xC) = delay;
        if (delay <= 0) {
            func_00137AE0(actor, M2C_MEMBER(arg1, s32 *, 0x4B4));
            timer = 0x78;
            M2C_MEMBER(arg1, s32 *, 0xC) = timer;
            M2C_MEMBER(arg1, u32 *, 8)++;
        }
        break;
    case 6:
        timeout = M2C_MEMBER(arg1, s32 *, 0xC) - 1;
        M2C_MEMBER(arg1, s32 *, 0xC) = timeout;
        if (timeout <= 0) {
            if ((func_001BCD90() == 0) || (func_001BCD90() == 3)) {
                func_0013B418(actor);
                M2C_MEMBER(arg1, s32 *, 0x5E8) = 1;
                func_0017CA68(arg1 + 4, 1);
            }
        }
        break;
    }
}
