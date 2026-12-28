#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001AE4F0(s32);
void func_002707B0(s32, s32);
s32 func_002711C0(void);
s32 func_00286078(s32);
s32 func_002860F8(s32);
void func_002863F0(void);
s32 func_0028EC20(s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_0029BE30(s32, s32);
void func_0029BE40(s32, s32);
s32 func_002AC610(s32, s32, f32, f32);
void func_002AE690(s32, s32);
s32 func_002AFAE8(s32, s32);
s32 func_002C35C8(void);

extern s8 D_004D1FD8[];

s32 func_002B4600(s32 arg0, s32 arg1) {
    void (*onLeave)(s32);
    void (*onEnter)(s32);
    s32 next;
    s32 kind;
    s32 prevInfo;
    s32 nextInfo;
    s32 previous;
    s32 state;
    s32 action;

    next = arg1;
    prevInfo = func_00286078(M2C_FIELD(arg0, s32 *, 0xB14));
    nextInfo = func_00286078(next);
    if (M2C_FIELD(arg0, s32 *, 0xB14) == next) return 1;
    onLeave = M2C_FIELD(prevInfo, void (**)(s32), 0x58);
    if (onLeave != NULL) {
        onLeave(arg0);
    }
    if (M2C_FIELD(nextInfo, s8 *, 0x43) != 1) {
        next = 1;
        func_0029BE40(arg0, 0);
    }
    if (*(s8 *) ((void *)D_004D1FD8 + (M2C_FIELD(arg0, s32 *, 0x510) << 5)) == 1) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x97C) < 2U) {
            if (func_002C35C8() != 0) {
                func_002AFAE8(arg0, 0xC);
                goto update_state;
            }
            func_002AE690(arg0, 0xC);
            goto update_state;
        }
        M2C_FIELD(arg0, s32 *, 0x364) = -1;
        func_002AC610(arg0, 1, 1.0f, M2C_FIELD(arg0, f32 *, 0x9A4));
        func_0029BE30(arg0, 0xC);
    }
update_state:
    previous = M2C_FIELD(arg0, s32 *, 0xB14);
    M2C_FIELD(arg0, s32 *, 0xB14) = next;
    M2C_FIELD(arg0, s32 *, 0xB18) = previous;
    if (M2C_FIELD(nextInfo, s8 *, 0x43) == 1) {
        onEnter = M2C_FIELD(nextInfo, void (**)(s32), 0x54);
        if (onEnter != NULL) {
            onEnter(arg0);
        }
        func_0029BE40(arg0, func_002860F8(M2C_FIELD(arg0, s32 *, 0xB14)));
    }
    if (!(func_002711C0() == 0 || next == 5)) {
        func_002707B0(0, arg0);
    }
    func_0028EC20(3);
    func_002863F0();
    state = M2C_FIELD(arg0, s32 *, 0x364);
    if (!(M2C_FIELD(arg0, s8 *, 0xB3D) != 0 || state == 0x11 || state == 0x12)) {
        M2C_FIELD(arg0, s8 *, 0xB54) = 1;
        M2C_FIELD(arg0, f32 *, 0xB48) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0xB50) = (f32) 0.7f;
    }
    if (state == 0) {
        kind = M2C_FIELD(arg0, s32 *, 0x510);
        action = -1;
        if (kind == 0) {
            action = 0x65;
            goto start_action;
        }
        if (kind == 1) {
            action = 0x66;
            goto start_action;
        }
        if (kind == 2) action = 0x67;
        else if (kind == 3) action = 0x68;
    start_action:
        if (action < 0) {
            goto reset_fields;
        }
        func_0029BDD8(arg0, action, 1, 0, 1.3f);
    }
reset_fields:
    M2C_FIELD(arg0, s128 *, 0xBE0) = (s128) M2C_FIELD(arg0, s128 *, 0x8E0);
    M2C_FIELD(arg0, s128 *, 0xD80) = 0;
    M2C_FIELD(arg0, s32 *, 0xB5C) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0xD2C) = 0;
    M2C_FIELD(arg0, s32 *, 0xDBC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD90) = 0;
    M2C_FIELD(arg0, s32 *, 0xC10) = 0;
    M2C_FIELD(arg0, f32 *, 0xB44) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB58) = 1.0f;
    func_001AE4F0(0);
    return 0;
}
