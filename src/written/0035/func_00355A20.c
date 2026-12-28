#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00184750(s32);
s32 func_00184D20(s32, s128);
void func_00185FD0(s32, s32);
void func_00186108(s32);
void func_00191DE0(s128, s128, s32, s32);
void func_001B6C00(s32, s128, s128);
void func_001C4CB8(s32);
void func_001C8260(s128, s32);
void *func_001DA978(s32);
void func_001DAC18(s32);
void func_001DAC60(s32);
s32 func_002702D8(s32, s32, s32, f32);
s32 func_00281290(s128, s128);
void func_00355850(s128);
void func_003558A8(s32, s32, s32, s32, f32);
void func_00355950(s32);
void func_003559A0(s32, f32);

extern s32 D_003B215C[];
extern M2C_UNK D_00526EA0[];
extern M2C_UNK D_005272D0[];
extern M2C_UNK D_005272E0[];
extern M2C_UNK D_005272F0[];
extern M2C_UNK D_00527300[];
extern M2C_UNK D_00527310[];
extern M2C_UNK D_00527320[];


/* Select a new animation, update the pending transition and reset its timer.
 * Matching device: keep the state dispatch tree and its out-of-line handlers
 * separate. Register bindings and empty constraints preserve the call setup
 * in the delay slots of the state comparisons. */
void func_00355A20(s32 actor, s32 requested) {
    s32 temp_v0;
    s128 temp_v0_2;
    register s128 *name __asm__("$3");
    s32 temp_v0_3;
    s32 temp_v0_5;
    s128 position;
    s32 temp_a0;
    s32 handle8C;
    s32 handle90;
    s32 animation;
    register s32 object __asm__("$4");
    register s32 state __asm__("$3");
    register s32 duration __asm__("$7");
    register s32 repeat __asm__("$6");
    register f32 weight __asm__("$f12");
    register s32 slot __asm__("$5");
    register s32 transition __asm__("$2");
    void *work;
    void *params;
    void *temp_v0_4;

    object = actor;
    work = (void *)(actor + 0x7260);
    M2C_FIELD(actor, s32 *, 0x716C) = 0;
    params = M2C_FIELD(actor, void **, 0x7210);
    if (requested != 10) goto skip10;
    goto state10;
skip10:
    if (requested >= 11) goto upper;
    if (requested != 4) goto skip4;
    goto state4;
skip4:
    if (requested >= 5) goto from5;
    if (requested != 1) goto skip1;
    goto state1;
skip1:
    if (requested >= 2) goto from2;
    if (requested != 0) goto done;
    goto state0;
from2:
    if (requested != 2) goto skip2;
    goto idle;
skip2:
    if (requested != 3) goto done;
    goto idle;
from5:
    if (requested != 7) goto skip7;
    goto state7;
skip7:
    if (requested >= 8) goto from8;
    if (requested != 5) goto skip5;
    goto state5;
skip5:
    if (requested != 6) goto done;
    goto state6;
from8:
    if (requested != 8) goto skip8;
    goto state8;
skip8:
    __asm__("" : "+r"(requested));
    if (requested != 9) goto done;
    goto state9;
upper:
    if (requested != 16) goto skip16;
    goto state16;
skip16:
    if (requested >= 17) goto from17;
    if (requested != 13) goto skip13;
    goto state13;
skip13:
    __asm__("" : "+r"(requested));
    if (requested >= 14) goto from14;
    if (requested != 11) goto skip11;
    goto state11;
skip11:
    if (requested != 12) goto done;
    goto state12;
from14:
    if (requested != 14) goto skip14;
    goto state14;
skip14:
    if (requested != 15) goto done;
    goto state15;
from17:
    if (requested != 19) goto skip19;
    goto state19;
skip19:
    if (requested >= 20) goto from20;
    if (requested != 17) goto skip17;
    goto state17;
skip17:
    __asm__("" : "+r"(requested));
    if (requested != 18) goto done;
    goto state18;
from20:
    if (requested != 23) goto skip23;
    goto idle;
skip23:
    if (requested != 255) goto done;
    goto state255;

state0:
    func_003558A8(actor, (M2C_FIELD(work, s32 *, 0x68) == 0) ? 0 : 6, 1, 0, 0.0f);
    goto done;

state1:
    func_003558A8(actor, 6, 1, 0, 0.0f);
    M2C_FIELD(actor, s32 *, 0x7174) = 3;
    M2C_FIELD(actor, s32 *, 0x716C) = requested;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state4:
    animation = 1;

    func_003558A8(actor, animation, 2, 0xA, 0.0f);
    goto done;

state18:
    animation = 0xF;
    func_003558A8(actor, animation, 2, 0xA, 0.0f);
    goto done;

state19:
    animation = 0xE;
    func_003558A8(actor, animation, 2, 0xA, 0.0f);
    goto done;

state5:
    func_00185FD0(actor, 0x24B1);
    object = actor;
    state = M2C_FIELD(actor, s32 *, 0x7150);
    if (state == requested) {
        weight = 0.0f;
        slot = 3;
        repeat = 1;
        duration = 1;
    } else {
        weight = 0.0f;
        slot = 2;
        repeat = 1;
        duration = 0xA;
    }
    func_003558A8(object, slot, repeat, duration, weight);
    func_003559A0(actor, M2C_FIELD(params, f32 *, 0x14));
    goto done;

state13:
    slot = 0x10;
    __asm__("" : "+r"(slot) : : "$f12","$6","$7");
    func_003558A8(object, slot, 1, 0xA, 0.0f);
    transition = 0xE;

    M2C_FIELD(actor, s32 *, 0x7174) = transition;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state14:
    animation = 0x11;
    func_003558A8(actor, animation, 2, 0xA, 0.0f);
    goto done;

state6:
    func_003558A8(actor, 4, 1, 0xA, 0.0f);
    func_003559A0(actor, M2C_FIELD(params, f32 *, 0x14));
    transition = 3;
    M2C_FIELD(actor, s32 *, 0x7174) = transition;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state9:
    func_003558A8(actor, 0xA, 1, 0, 0.0f);
    transition = 3;
    M2C_FIELD(actor, s32 *, 0x7174) = transition;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state7:
    func_003558A8(actor, 5, 1, 0, 0.0f);
    if (M2C_FIELD(actor, s32 *, 0x7150) == 5) {
        temp_v0 = func_00184D20(actor + 0x1D0, M2C_FIELD((void *)D_005272D0, s128 *, 0));
        if (temp_v0 != 0) {
            temp_v0_2 = M2C_FIELD(temp_v0, s128 *, 0x20);
            M2C_FIELD(actor, s128 *, 0x150) = vec_normalize(vec_with_y(temp_v0_2, 0.0f));
        }
    }
    goto done;

state17:
    slot = 0xD;
    __asm__("" : "+r"(slot) : : "$f12","$6","$7");
    func_003558A8(object, slot, 1, 0xA, 0.0f);
    transition = 3;
    M2C_FIELD(actor, s32 *, 0x7174) = transition;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state15:
    func_003558A8(actor, 0x12, 1, 0, 0.0f);
    transition = 1;
    M2C_FIELD(actor, s32 *, 0x7174) = 0xE;
    M2C_FIELD(actor, s32 *, 0x716C) = transition;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state8:
    slot = 0xC;
    __asm__("" : "+r"(slot) : : "$f12","$6","$7");
    func_003558A8(object, slot, 1, 0xA, 0.0f);
    transition = 3;
    M2C_FIELD(actor, s32 *, 0x7174) = transition;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state10:
    func_003558A8(actor, 7, 1, 0xA, 0.0f);
    transition = 0xB;
    M2C_FIELD(actor, s32 *, 0x7174) = transition;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state11:
    func_003558A8(actor, 8, 1, 0, 0.0f);
    M2C_FIELD(actor, s32 *, 0x7174) = 3;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0xA;
    goto done;

idle:
    func_003558A8(object, 0, 2, 0xA, 0.0f);
    goto done;

state12:
    func_003558A8(actor, 9, 1, 1, 8.0f);
    M2C_FIELD(actor, s32 *, 0x7174) = 3;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    func_00185FD0(actor, 0x24A8);
    name = (s128 *)D_005272E0;
    temp_v0_3 = func_00184D20(actor + 0x1D0, *name);
    if (temp_v0_3 != 0) {
        func_00281290(M2C_FIELD((void *)D_005272F0, s128 *, 0), M2C_FIELD(temp_v0_3, s128 *, 0x30));
    }
    goto done;

state16:
    func_003558A8(actor, 0xB, 1, 5, 0.0f);
    transition = 0xFF;
    M2C_FIELD(actor, s32 *, 0x7174) = transition;
    M2C_FIELD(actor, s32 *, 0x716C) = 1;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    goto done;

state255:
    func_00184750(actor);
    func_00186108(actor);
    func_00355950(actor);
    func_001B6C00(D_003B215C[0], M2C_FIELD(work, s128 *, 0x10), M2C_FIELD((void *)D_00527300, s128 *, 0));
    temp_v0_4 = func_001DA978(M2C_FIELD(work, s32 *, 0x88));
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_v0_4, 0x3F, (s128) 0);
    temp_a0 = M2C_FIELD(work, s32 *, 0x94);
    if (temp_a0 >= 0) {
        func_001C4CB8(temp_a0);
        M2C_FIELD(work, s32 *, 0x94) = -1;
    }
    handle8C = M2C_FIELD(work, s32 *, 0x8C);
    if (handle8C != 0) {
        func_001DAC18(handle8C);
        func_001DAC60(M2C_FIELD(work, s32 *, 0x8C));
        M2C_FIELD(work, s32 *, 0x8C) = 0;
    }
    handle90 = M2C_FIELD(work, s32 *, 0x90);
    if (handle90 != 0) {
        func_001DAC18(handle90);
        func_001DAC60(M2C_FIELD(work, s32 *, 0x90));
        M2C_FIELD(work, s32 *, 0x90) = 0;
    }
    func_002702D8(-2, 3, 0, 0.0f);
    temp_v0_5 = func_00184D20(actor + 0x1D0, M2C_FIELD((void *)D_00527310, s128 *, 0));
    if (temp_v0_5 != 0) {
        position = M2C_FIELD(temp_v0_5, s128 *, 0x30);
    } else {
        position = M2C_FIELD(actor, s128 *, 0x140);
    }
    func_00355850(vec_add_to_y(position, 10.0f));
    func_00191DE0(M2C_FIELD((void *)D_00526EA0, s128 *, 0), vec_add_to_y(position, 5.0f), 4, 0);
    func_001C8260(M2C_FIELD((void *)D_00527320, s128 *, 0), 0);
    goto done;

done:
    M2C_FIELD(actor, s32 *, 0x7150) = requested;
    M2C_FIELD(actor, s32 *, 0x7164) = 0;
}
