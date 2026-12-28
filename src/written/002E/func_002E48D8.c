#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"

void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
void func_002F9FF0(s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031EE88(void);
f32 func_00336210(f32);

extern M2C_UNK D_003E01C0[];
extern void *D_004D9EC8[];
extern void *D_00535A80;

s32 func_002E48D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 angle;
    s32 buttons;
    s32 phase;
    s32 direction;
    u32 player;
    s32 index;
    void *obj;
    void *state;
    void *data;

    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0 || func_0031EE88() != 0) {
        func_002EA278(arg0, arg3);
        return 0;
    }
    phase = M2C_FIELD(arg3, s32 *, 0x34);
    switch (phase) {
    case 0:
        angle = func_00336210(M2C_FIELD(arg0, f32 *, 0x14) - func_0031B9D8(0, M2C_FIELD(arg0, s32 *, 0x44)));
        if (!(M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, f32 *, 0x1B4) < 0x1.bffffep+2f)) {
            goto high;
        }
        direction = 0x40000000;
        if (angle < 0x1.921fb4p-2f) {
            goto set_direction;
        }
        if (0x1.78fdb8p+2f < angle) {
            goto set_direction;
        }
        direction = 0x08000000;
        if (0x1.921fb4p+1f < angle) {
            goto set_direction;
        }
        direction = 0x04000000;
        goto set_direction;
    high:
        if (angle < 0x1.921fb4p-2f) {
            goto forward;
        }
        if (!(0x1.78fdb8p+2f < angle)) {
            goto side;
        }
    forward:
        data = M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, void **, 0x84);
        direction = 0x80000000;
        M2C_FIELD(data, s32 *, 0x88) = (s32) (M2C_FIELD(data, s32 *, 0x88) | 0x10);
        goto set_direction;
    side:
        direction = 0x20000000;
        if (0x1.921fb4p+1f < angle) {
            goto set_direction;
        }
        direction = 0x10000000;
    set_direction:
        M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) | direction);
        /* Matching device: finish setting the direction bits before loading the next flag word. */
        __asm__ volatile("");
        state = M2C_FIELD(D_004D9EC8, AnyField *, 0).p;
        M2C_FIELD(arg2, s32 *, 0x10) |= 8;
        /* Retail tests the height but calls the same routine on both paths. */
        if (M2C_FIELD(state, AnyField *, 0x1B4).f < 0x1.bffffep+2f) {
            func_002F9FF0(0);
        } else {
            func_002F9FF0(0);
        }
        func_002EA358(arg1);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & 0xFFF9FFFF);
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        /* fall through */
    case 1:
        player = M2C_FIELD(arg3, s32 *, 0x28) - 1;
        if (player >= 2U) {
            goto check_end;
        }
        index = player;
        buttons = *(s32 *)((u8 *)D_003E01C0 + index * 0x90);
        if (buttons & 0x1000) {
            M2C_FIELD(arg1, s32 *, 0xD8) |= 0x200000;
        } else if (buttons & 0x4000) {
            M2C_FIELD(arg1, s32 *, 0xD8) |= 0x400000;
        } else if (buttons & 0x8000) {
            M2C_FIELD(arg1, s32 *, 0xD8) |= 0x800000;
        } else if (buttons & 0x2000) {
            M2C_FIELD(arg1, s32 *, 0xD8) |= 0x1000000;
        }
        if (!(M2C_FIELD(arg1, s32 *, 0xD8) & 0x01E00000)) {
            goto check_player;
        }
        if (!(M2C_MEMBER(D_003E01C0, s32 *, player * 0x90) & 0x400)) {
            goto normal;
        }
        obj = M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, void **, 0x84);
        M2C_FIELD(arg1, f32 *, 0x138) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC);
        M2C_FIELD(obj, s32 *, 0x88) = (s32) (M2C_FIELD(obj, s32 *, 0x88) | 0x40);
        goto set_flag;
    normal:
        M2C_FIELD(arg1, f32 *, 0x138) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 8);
    set_flag:
        M2C_FIELD(arg1, s32 *, 0xD8) = (s32) (M2C_FIELD(arg1, s32 *, 0xD8) | 4);
    check_player:
        if (M2C_FIELD(((index * 0x15790) + D_00535A80), s32 *, 0x15280) != 1) {
            goto check_end;
        }
        M2C_FIELD(arg1, s32 *, 0xD8) = (s32) (M2C_FIELD(arg1, s32 *, 0xD8) | 8);
    check_end:
        if (M2C_FIELD(arg2, f32 *, 0x24) != M2C_FIELD(arg2, f32 *, 0x2C)) {
            goto update;
        }
        M2C_FIELD(arg0, s32 *, 0x34) &= 0xDFFFFFFF;

        M2C_FIELD(arg0, s32 *, 0x34) &= ~0xC;
        M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) & ~8);
        func_002EA278(arg0, arg3);
    update:
        func_002EA360(arg0, arg1);
        func_002EA3B0(arg1);
    }
    return 0;
}
