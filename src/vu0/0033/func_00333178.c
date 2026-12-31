#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
void func_00332628(f32, s32, f32, s32, s128, s128);
#ifdef VERSION_SCPS_15025
#include "game.h"

/* The names are guesses. */
typedef struct {
    s32 kind;
    f32 x, y;
} Button;

typedef struct {
    f32 x, y;
    s32 kind;
    Button buttons[2];
} Bar;

void func_002243B0(s128, s128, s32, s32);
extern s128 D_00525960, D_00525970, D_00525980, D_00525990, D_005259A0, D_005259B0, D_005259C0, D_005259D0, D_005259E0, D_005259F0, D_00525A00, D_00525A10;
extern Bar D_004DE0C0[];

/* Draws the bar with the buttons that decide and the one with those that go back, each with two buttons and a picture that says what they do. flags
   chooses the pictures: 0x78 for the first bar, 7 for the second. */
void func_00333178(f32 x, f32 y, s32 flags, s32 layer) {
    s32 shown[2];
    s32 picture[2];
    s128 square, triangle, cross, circle, messageA, messageB;
    f32 left, top;
    f32 messageAX, messageAY, messageBX, messageBY;
    s32 i;

    square = dvt_send_read_value(D_00525960, D_00525970, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    triangle = dvt_send_read_value(D_00525980, D_00525990, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    cross = dvt_send_read_value(D_005259A0, D_005259B0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    circle = dvt_send_read_value(D_005259C0, D_005259D0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    messageA = dvt_send_read_value(D_005259E0, D_005259F0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    messageB = dvt_send_read_value(D_00525A00, D_00525A10, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    messageAX = low_float(messageA);
    messageAY = low_float(prot3w(messageA));
    messageBX = low_float(messageB);
    messageBY = low_float(prot3w(messageB));
    D_004DE0C0[0].x = messageAX;
    D_004DE0C0[0].y = messageAY;
    D_004DE0C0[1].x = messageBX;
    D_004DE0C0[1].y = messageBY;
    D_004DE0C0[0].buttons[0].x = low_float(cross);
    D_004DE0C0[0].buttons[0].y = low_float(prot3w(cross));
    D_004DE0C0[0].buttons[1].x = low_float(circle);
    D_004DE0C0[0].buttons[1].y = low_float(prot3w(circle));
    D_004DE0C0[1].buttons[0].x = low_float(triangle);
    D_004DE0C0[1].buttons[0].y = low_float(prot3w(triangle));
    D_004DE0C0[1].buttons[1].x = low_float(square);
    D_004DE0C0[1].buttons[1].y = low_float(prot3w(square));
    left = x + 0.087f / D_003B20A0.width_ratio + 0.030000002f;
    top = y + 0.014f;
    shown[0] = -1;
    shown[1] = -1;
    if (flags & 0x78) {
        shown[0] = 0;
        picture[0] = flags & 8 ? 0x60 : flags & 0x10 ? 0x65 : flags & 0x20 ? 0x5C : 0x59;
    }
    if (flags & 7) {
        if (shown[0] >= 0) {
            shown[1] = 0;
        } else {
            shown[1] = 1;
        }
        picture[1] = flags & 1 ? 0x66 : flags & 2 ? 0x5E : 0x5A;
    }
    if (shown[0] >= 0) {
        func_002243B0(vec_set(left, top, 0.0f, 1.0f), vec_set(1.0f, 1.0f, 0.0f, 1.0f), D_004DE0C0[0].kind, layer);
        for (i = 0; i < 2; i++) {
            func_002243B0(vec_set(left + D_004DE0C0[0].buttons[i].x + 0.067f / D_003B20A0.width_ratio + -0.067f, top + D_004DE0C0[0].buttons[i].y, 0.0f, 1.0f),
                          vec_set(1.0f, 1.0f, 0.0f, 1.0f), D_004DE0C0[0].buttons[i].kind, layer + 1 + i);
        }
        func_002243B0(vec_set(left + D_004DE0C0[0].x + -0.053f / D_003B20A0.width_ratio + 0.053f, top + D_004DE0C0[0].y, 0.0f, 1.0f), vec_set(1.0f, 1.0f, 0.0f, 1.0f), picture[0], layer + 3);
    }
    left = x - 0.104f + 0.251f / D_003B20A0.width_ratio + -0.251f;
    top = y - 0.012f;
    if (shown[1] >= 0) {
        f32 shift;

        if (shown[1] > 0) {
            shift = -0.032f;
            left = x + 0.1f / D_003B20A0.width_ratio + 0.009000004f;
        } else {
            shift = 0.0f;
        }
        func_002243B0(vec_set(left, top, 0.0f, 1.0f), vec_set(1.0f, 1.0f, 0.0f, 1.0f), D_004DE0C0[1].kind, layer);
        for (i = 0; i < 2; i++) {
            func_002243B0(vec_set(left + D_004DE0C0[1].buttons[i].x + -0.058f / D_003B20A0.width_ratio + 0.058f, top + D_004DE0C0[1].buttons[i].y, 0.0f, 1.0f),
                          vec_set(1.0f, 1.0f, 0.0f, 1.0f), D_004DE0C0[1].buttons[i].kind, layer + 1 + i);
        }
        func_002243B0(vec_set(left + D_004DE0C0[1].x + shift, top + D_004DE0C0[1].y, 0.0f, 1.0f), vec_set(1.0f, 1.0f, 0.0f, 1.0f), picture[1], layer + 3);
    }
}

#else
extern M2C_UNK D_00525C60[];
extern M2C_UNK D_00525C70[];
extern M2C_UNK D_00525C80[];
extern M2C_UNK D_00525C90[];

void func_00333178(f32 fparg0, f32 fparg1, s32 arg0, s32 arg1) {
    VecUnion sp0;
    VecUnion sp10;
    sp0.v = dvt_send_read_value(M2C_FIELD((void *)D_00525C60, s128 *, 0), M2C_FIELD((void *)D_00525C70, s128 *, 0), vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    sp10.v = dvt_send_read_value(M2C_FIELD((void *)D_00525C80, s128 *, 0), M2C_FIELD((void *)D_00525C90, s128 *, 0), vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    if (arg0 & 0x40) {
        func_00332628(sp0.f[0], 0x40, sp0.f[1], 0x1E, vec_set(sp0.f[2], sp0.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
    if (arg0 & 4) {
        func_00332628(sp10.f[0], 4, sp10.f[1], 0x1E, vec_set(sp10.f[2], sp10.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
    if (arg0 & 0x12) {
        func_00332628(sp0.f[0], (arg0 & 0x10) ? 0x10 : 2, sp0.f[1], 0x1E, vec_set(sp0.f[2], sp0.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
}

#endif
void func_003332F0(f32 fparg0, f32 fparg1, s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = arg0 & 3;
    if (temp_s0 == 3) {
        func_00333178(fparg0, fparg1, 0x44, arg1);
    }
    if (temp_s0 == 1) {
        func_00333178(fparg0, fparg1, 0x40, arg1);
    }
    if (temp_s0 == 2) {
        func_00333178(fparg0, fparg1, 4, arg1);
    }
}
