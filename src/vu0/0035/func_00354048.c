#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

s32 func_002812C0(s128, s128, s128, f32);
void func_00184750(s32);
void func_001847A0(s32);
void func_00185E00(s32, s32, s32, f32);
void func_00186108(s32);
void func_00191DE0(s128, s128, s32, s32);
void func_001B6C00(s32, s128, s128);
s32 func_001C8260(s128, s32);
void func_001DA620(s32, s128, s128);
s32 func_001DA650(s128);
void func_001DAC18(s32);
void func_001DAC60(s32);
void func_00353708(s32);
void func_00353BB0(s32, s32, s32);
void func_00353C50(s32, s32, s32);
extern s128 D_00526B80[], D_00526B90[], D_00526BA0[], D_00526A40[];
extern s32 D_003B215C[];

static inline void wait_for(s32 at, s32 a, s32 time, s32 b) {
    *(s32 *) (at + 0x7170) = time;
    *(s32 *) (at + 0x7174) = b;
    *(s32 *) (at + 0x716C) = a;
}

typedef struct { s128 unk00; s128 unk10; } Scratch;
#define SCRATCH ((Scratch *) 0x70003000)
f32 func_001A2C40(f32);
s32 func_002C3208(void);
s32 func_00184BF0(s32);
s32 func_00184D20(s32, s128);
void func_00185570(s32, s32);
void func_001861A8(s32, s32, s32);
void func_001C9AF0(s128 *, s128, s128);
void func_00353748(s32, s32);
void func_00354558(s32, s32);
void func_003545E0(s32, s32);
void func_00354608(s32, s32, s32);
s32 func_00359680(s32);
extern M2C_UNK D_004DF3B0[];
extern M2C_UNK D_00526BB0[];
extern M2C_UNK D_00526BC0[];
extern M2C_UNK D_00526BD0[];
extern M2C_UNK D_00526BE0[];

void func_00354048(s32 arg0, s32 arg1) {
    s32 self = arg0 + 0x7260;
    s32 info = M2C_FIELD(arg0, s32 *, 0x7210);
    s32 state;

    M2C_FIELD(arg0, s32 *, 0x716C) = 0;
    switch (arg1) {
    case 1: {
        s32 play = arg0 + 0x1D0;

        M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
        M2C_FIELD(play, s32 *, 0x24) = arg1;
        M2C_FIELD(play, s32 *, 0x30) = 0;
        M2C_FIELD(play, s32 *, 0x28) = arg1;
        M2C_FIELD(play, s32 *, 0x3C) = 0;
        M2C_FIELD(play, f32 *, 0x2C) = 1.0f;
        func_00185E00(arg0, 0, 2, 1.0f);
        break;
    }
    case 2:
        M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1F4) = arg1;
        break;
    case 6:
        func_00353C50(arg0, arg0 + 0x3990, 6);
        wait_for(arg0, 2, M2C_FIELD(info, s32 *, 0x50), 2);
        break;
    case 5:
        state = M2C_FIELD(arg0, s32 *, 0x7150);
        if (state == 2) {
            M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
            func_00353BB0(arg0, arg0 + 0x1DB0, 5);
            func_00353BB0(arg0, arg0 + 0x2BA0, 5);
            wait_for(arg0, state, (M2C_FIELD(info, s32 *, 0x20) - 1) * M2C_FIELD(info, s32 *, 0x24) + M2C_FIELD(info, s32 *, 0x28), state);
        }
        break;
    case 7:
        func_00353C50(arg0, arg0 + 0x3990, 7);
        break;
    case 9:
        func_00353C50(arg0, arg0 + 0x3990, 9);
        break;
    case 0xFF: {
        s32 who = func_001DA650(M2C_FIELD(self, s128 *, 0));

        if (who != 0) {
            func_001DA620(who, vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 30.0f), vec_axis_z());
        }
        func_00353BB0(arg0, arg0 + 0x1DB0, 0xFF);
        func_00353BB0(arg0, arg0 + 0x2BA0, 0xFF);
        M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
        func_002812C0(D_00526B80[0], M2C_FIELD(arg0, s128 *, 0x140), SCRATCH->unk10, 3.0f);
        func_00184750(arg0);
        func_00186108(arg0);
        func_001847A0(arg0);
        func_00353708(arg0);
        func_001C8260(D_00526B90[0], 0);
        func_001B6C00(D_003B215C[0], M2C_FIELD(self, s128 *, 0x20), D_00526BA0[0]);
        func_00191DE0(D_00526A40[0], vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 5.0f), 4, 0);
        if (M2C_FIELD(self, s32 *, 0x54) != 0) {
            func_001DAC18(M2C_FIELD(self, s32 *, 0x54));
            func_001DAC60(M2C_FIELD(self, s32 *, 0x54));
            M2C_FIELD(self, s32 *, 0x54) = 0;
        }
        if (M2C_FIELD(self, s32 *, 0x58) != 0) {
            func_001DAC18(M2C_FIELD(self, s32 *, 0x58));
            func_001DAC60(M2C_FIELD(self, s32 *, 0x58));
            M2C_FIELD(self, s32 *, 0x58) = 0;
        }
        if (M2C_FIELD(self, s32 *, 0x50) != 0) {
            func_001DAC18(M2C_FIELD(self, s32 *, 0x50));
            func_001DAC60(M2C_FIELD(self, s32 *, 0x50));
            M2C_FIELD(self, s32 *, 0x50) = 0;
        }
        break;
    }
    }
}

void func_003543A0(s32 arg0, s32 arg1) {
    f32 sp0_x;
    f32 temp_f20;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s1;
    s32 temp_v0x;

    temp_s0 = arg0 + 0x7260;
    temp_s1 = M2C_FIELD(arg0, void **, 0x7210);
    temp_f20 = M2C_FIELD(temp_s1, f32 *, 0x54);
    sp0_x = vec_x(vec_distance(M2C_FIELD(func_002C3208(), s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x140)));
    if (M2C_FIELD(temp_s1, f32 *, 0x34) < sp0_x) {
        if (!(sp0_x < M2C_FIELD(temp_s1, f32 *, 0x38))) {
            goto block_9;
        }
        if (!(func_001A2C40(temp_f20 * 0.15915494f) < M2C_FIELD(arg1, f32 *, 0x50))) {
            goto block_32;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x44) < M2C_FIELD(temp_s1, s32 *, 0x2C)) {
            func_00354048(arg0, 6);
            temp_v0x = M2C_FIELD(temp_s0, s32 *, 0x44) + 1;
            M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v0x;
            if (temp_v0x != M2C_FIELD(temp_s1, s32 *, 0x2C)) {
                goto block_32;
            }
            M2C_FIELD(temp_s0, s32 *, 0x48) = (s32) M2C_FIELD(temp_s1, s32 *, 0x30);
            goto block_32;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x48) > 0) {
            temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x48) - 1;
            M2C_FIELD(temp_s0, s32 *, 0x48) = temp_v0_2;
            if (temp_v0_2 > 0) {
                goto block_32;
            }
        }
        M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x44) = 0;
        goto block_32;
    }
block_9:
    if (M2C_FIELD(temp_s1, f32 *, 0x18) < sp0_x) {
        if (!(sp0_x < M2C_FIELD(temp_s1, f32 *, 0x1C))) {
            goto block_29;
        }
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x2BB8);
        if (temp_v1 == 0xFF) {
            if (M2C_FIELD(arg0, s32 *, 0x1DC8) == temp_v1) {
                goto block_20;
            }
        }
        func_00354048(arg0, 5);
        goto block_32;
    block_20:
        if (M2C_FIELD(temp_s0, s32 *, 0x44) < M2C_FIELD(temp_s1, s32 *, 0x2C)) {
            func_00354048(arg0, 6);
            temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x44) + 1;
            M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v0;
            if (temp_v0 != M2C_FIELD(temp_s1, s32 *, 0x2C)) {
                goto block_32;
            }
            M2C_FIELD(temp_s0, s32 *, 0x48) = (s32) M2C_FIELD(temp_s1, s32 *, 0x30);
            goto block_32;
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x48) > 0) {
            temp_v0_2 = M2C_FIELD(temp_s0, s32 *, 0x48) - 1;
            M2C_FIELD(temp_s0, s32 *, 0x48) = temp_v0_2;
            if (temp_v0_2 > 0) {
                goto block_32;
            }
        }
        M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x44) = 0;
        goto block_32;
    }
block_29:
    if (M2C_FIELD(temp_s1, f32 *, 0x10) < sp0_x) {
        if (!(sp0_x < M2C_FIELD(temp_s1, f32 *, 0x14))) {
            return;
        }
        func_00354048(arg0, 7);
        block_32: ;
    }
    return;
}

void func_003546A0(s32 arg0, s32 arg1) {
    s128 matrix[4];
    VecUnion distance;
    s128 delta;
    s32 model = arg0 + 0x1D0;
    s32 timers = arg0 + 0x7260;
    s32 state;
    s128 zero;

    func_001861A8(arg0, model, (s32)D_004DF3B0);
    delta = vec_distance(M2C_FIELD(func_002C3208(), s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x140));
    state = M2C_FIELD(arg0, s32 *, 0x7150);
    distance.v = delta;
    switch (state) {
    case 1:
        if (func_00184BF0(arg1) && M2C_FIELD(timers, s32 *, 0x3C) > 0) {
            func_00354048(arg0, 2);
        }
        state = M2C_FIELD(arg0, s32 *, 0x7150);
        break;
    case 2:
    case 7:
    case 8:
    case 9:
        func_00353748(arg0, arg1);
        state = M2C_FIELD(arg0, s32 *, 0x7150);
        break;
    }
    if (state == 2) {
        func_003543A0(arg0, arg1);
    } else if (state == 8) {
        func_00354558(arg0, arg1);
    }
    func_003545E0(arg0, arg1);
    zero = (s128)0;
    func_001C9AF0(matrix, M2C_FIELD(arg1, s128 *, 0x60), pcpyld(pcpyud(zero, zero), pextlw(1.0f, zero)));
    M2C_FIELD(arg1, s128 *, 0xB0) = (s128)0;
    {
        /* The axes in another order: y, z, x. */
        s128 first = matrix[1], second = matrix[2], third = matrix[0];

        M2C_FIELD(arg1, s128 *, 0x80) = first;
        M2C_FIELD(arg1, s128 *, 0x90) = second;
        M2C_FIELD(arg1, s128 *, 0xA0) = third;
    }
    func_00354608(arg0, 2, func_00184D20(arg1, M2C_FIELD((void *)D_00526BB0, s128 *, 0)));
    func_00354608(arg0, 3, func_00184D20(arg1, M2C_FIELD((void *)D_00526BC0, s128 *, 0)));
    func_00354608(arg0, 4, func_00184D20(arg1, M2C_FIELD((void *)D_00526BD0, s128 *, 0)));
    func_00354608(arg0, 5, func_00184D20(arg1, M2C_FIELD((void *)D_00526BE0, s128 *, 0)));
    switch (M2C_FIELD(arg0, s32 *, 0x716C)) {
    case 1:
        if (func_00184BF0(arg1)) {
            M2C_FIELD(arg0, s32 *, 0x716C) = 0;
            func_00354048(arg0, M2C_FIELD(arg0, s32 *, 0x7174));
        }
        /* fall through */
    case 2:
        if (--M2C_FIELD(arg0, s32 *, 0x7170) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x716C) = 0;
            func_00354048(arg0, M2C_FIELD(arg0, s32 *, 0x7174));
        }
        break;
    }
    if (M2C_FIELD(timers, s32 *, 0x30) > 0) --M2C_FIELD(timers, s32 *, 0x30);
    if (M2C_FIELD(timers, s32 *, 0x38) > 0) --M2C_FIELD(timers, s32 *, 0x38);
    if (M2C_FIELD(timers, s32 *, 0x34) > 0) --M2C_FIELD(timers, s32 *, 0x34);
    if (M2C_FIELD(timers, s32 *, 0x30) > 0 && !func_00359680(arg0 + 0xF40)) {
        func_00185570(model, M2C_FIELD(timers, s32 *, 0x30));
        func_00185570(arg0 + 0x4780, M2C_FIELD(timers, s32 *, 0x30));
    } else {
        func_00185570(model, 0);
        func_00185570(arg0 + 0x4780, 0);
    }
    if (M2C_FIELD(timers, s32 *, 0x38) > 0 && !func_00359680(arg0 + 0x3910)) {
        func_00185570(arg0 + 0x2BA0, M2C_FIELD(timers, s32 *, 0x38));
    } else {
        func_00185570(arg0 + 0x2BA0, 0);
    }
    if (M2C_FIELD(timers, s32 *, 0x34) > 0 && !func_00359680(arg0 + 0x2B20)) {
        func_00185570(arg0 + 0x1DB0, M2C_FIELD(timers, s32 *, 0x34));
    } else {
        func_00185570(arg0 + 0x1DB0, 0);
    }
}
