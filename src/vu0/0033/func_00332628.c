#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "globals/D_003E0660.h"
#include "game.h"

/* The names are guesses, those of the values after the names under which they are asked for. */
typedef struct {
    s32 kind;
    f32 x, y;
} Button;

typedef struct {
    f32 x, y;
    s32 kind;
    Button buttons[2];
} Bar;

s128 dvt_send_read_value(s128, s128, s128);
s128 func_0020BF90(s128, s128, s128);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
void func_00332620(s32, s128);

extern s128 D_00525960, D_00525970, D_00525980, D_00525990, D_005259A0, D_005259B0, D_005259C0, D_005259D0, D_005259E0, D_005259F0, D_00525A00, D_00525A10, D_00525A20, D_00525A30, D_00525A40, D_00525A50, D_00525A60, D_00525A70, D_00525A80, D_00525A90, D_00525AA0, D_00525AB0, D_00525AC0, D_00525AD0, D_00525AE0, D_00525AF0, D_00525B00, D_00525B10, D_00525B20, D_00525B30, D_00525B40, D_00525B50, D_00525B60, D_00525B70, D_00525B80, D_00525B90, D_00525BA0, D_00525BB0, D_00525BC0, D_00525BD0, D_00525BE0, D_00525BF0, D_00525C00, D_00525C10, D_00525C20, D_00525C30, D_00525C40, D_00525C50;
extern Bar D_004DE0C0[];

/* Draws the bar with the buttons that decide and the one with those that go back, each with two buttons and a picture that says what they do. flags
   chooses the pictures: 0x78 for the first bar, 7 for the second. */
void func_00332628(f32 x, s32 flags, f32 y, s32 layer, s128 scale, s128 color) {
    s32 shown[2];
    s32 picture[2];
    s128 zoomDecide, zoomCancel, zoomStop, zoomBack, zoomStart, zoomEnter;
    s128 offsetDecide, offsetCancel, offsetStop, offsetBack, offsetStart, offsetEnter;
    s128 square, triangle, cross, circle, messageA, messageB, offset, zoom;
    f32 left, top;
    f32 messageAX, messageAY, messageBX, messageBY;
    s32 i;

    square = func_0020BF90(D_00525960, D_00525970, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    triangle = func_0020BF90(D_00525980, D_00525990, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    cross = func_0020BF90(D_005259A0, D_005259B0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    circle = func_0020BF90(D_005259C0, D_005259D0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    messageA = func_0020BF90(D_005259E0, D_005259F0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    messageB = func_0020BF90(D_00525A00, D_00525A10, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    zoom = func_0020BF90(D_00525A20, D_00525A30, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    offset = func_0020BF90(D_00525A40, D_00525A50, vec_unit_w());
    func_0020BF90(D_00525A60, D_00525A70, offset);
    func_0020BF90(D_00525A80, D_00525A90, offset);
    offsetDecide = func_0020BF90(D_00525AA0, D_00525AB0, offset);
    offsetCancel = func_0020BF90(D_00525AC0, D_00525AD0, offset);
    offsetStop = func_0020BF90(D_00525AE0, D_00525AF0, offset);
    offsetBack = func_0020BF90(D_00525B00, D_00525B10, offset);
    offsetStart = func_0020BF90(D_00525B20, D_00525B30, offset);
    offsetEnter = func_0020BF90(D_00525B40, D_00525B50, offset);
    zoomDecide = func_0020BF90(D_00525B60, D_00525B70, zoom);
    zoomCancel = func_0020BF90(D_00525B80, D_00525B90, zoom);
    zoomStop = func_0020BF90(D_00525BA0, D_00525BB0, zoom);
    zoomBack = func_0020BF90(D_00525BC0, D_00525BD0, zoom);
    zoomStart = func_0020BF90(D_00525BE0, D_00525BF0, zoom);
    zoomEnter = func_0020BF90(D_00525C00, D_00525C10, zoom);
    messageAX = low_float(messageA);
    messageAY = low_float(prot3w(messageA));
    messageBX = low_float(messageB);
    messageBY = low_float(prot3w(messageB));
    D_004DE0C0[0].x = messageAX;
    D_004DE0C0[0].y = messageAY;
    D_004DE0C0[1].x = messageBX;
    D_004DE0C0[1].y = messageBY;
    D_004DE0C0[0].buttons[0].x = low_float(cross) * low_float(scale);
    D_004DE0C0[0].buttons[0].y = low_float(prot3w(cross)) * low_float(prot3w(scale));
    D_004DE0C0[0].buttons[1].x = low_float(circle) * low_float(scale);
    D_004DE0C0[0].buttons[1].y = low_float(prot3w(circle)) * low_float(prot3w(scale));
    D_004DE0C0[1].buttons[0].x = low_float(triangle) * low_float(scale);
    D_004DE0C0[1].buttons[0].y = low_float(prot3w(triangle)) * low_float(prot3w(scale));
    D_004DE0C0[1].buttons[1].x = low_float(square) * low_float(scale);
    D_004DE0C0[1].buttons[1].y = low_float(prot3w(square)) * low_float(prot3w(scale));
    left = x + 0.087f / D_003B20A0.width_ratio + 0.030000002f;
    top = y + 0.014f;
    if (D_003E0660.unk44) {
        left += low_float(dvt_send_read_value(D_00525C20, D_00525C30, vec_unit_w()));
    }
    if (D_003E0660.unk44) {
        top += low_float(prot3w(dvt_send_read_value(D_00525C40, D_00525C50, vec_unit_w())));
    }
    shown[0] = -1;
    shown[1] = -1;
    if (flags & 0x78) {
        shown[0] = 0;
        picture[0] = flags & 8 ? 0x61 : flags & 0x10 ? 0x66 : flags & 0x20 ? 0x5D : 0x5A;
    }
    if (flags & 7) {
        if (shown[0] >= 0) {
            shown[1] = 0;
        } else {
            shown[1] = 1;
        }
        picture[1] = flags & 1 ? 0x67 : flags & 2 ? 0x5F : 0x5B;
    }
    if (shown[0] >= 0) {
        func_00332620(func_00224820(vec_set(left, top, 0.0f, 1.0f), vec_mul(vec_set(1.0f, 1.0f, 0.0f, 1.0f), scale), D_004DE0C0[0].kind, layer, 0.0f, color, 0), color);
        for (i = 0; i < 2; i++) {
            func_00332620(func_00224820(vec_set(left + D_004DE0C0[0].buttons[i].x + 0.067f / D_003B20A0.width_ratio + -0.067f, top + D_004DE0C0[0].buttons[i].y, 0.0f, 1.0f),
                                        vec_mul(vec_set(1.0f, 1.0f, 0.0f, 1.0f), scale), D_004DE0C0[0].buttons[i].kind, layer + 1 + i, 0.0f, color, 0), color);
        }
        {
            s128 place = vec_add(vec_set(left + D_004DE0C0[0].x + -0.053f / D_003B20A0.width_ratio + 0.053f, top + D_004DE0C0[0].y, 0.0f, 1.0f),
                                 (picture[0] == 0x5A ? offsetDecide : picture[0] == 0x66 ? offsetStart : picture[0] == 0x61 ? offsetEnter : offset));
            s128 size = vec_mul(vec_mul(vec_set(1.0f, 1.0f, 0.0f, 1.0f), scale), (picture[0] == 0x5A ? zoomDecide : picture[0] == 0x66 ? zoomStart : picture[0] == 0x61 ? zoomEnter : zoom));

            func_00332620(func_00224820(place, size, picture[0], layer + 3, 0.0f, color, 0), color);
        }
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
        func_00332620(func_00224820(vec_set(left, top, 0.0f, 1.0f), vec_mul(vec_set(1.0f, 1.0f, 0.0f, 1.0f), scale), D_004DE0C0[1].kind, layer, 0.0f, color, 0), color);
        for (i = 0; i < 2; i++) {
            func_00332620(func_00224820(vec_set(left + D_004DE0C0[1].buttons[i].x + -0.058f / D_003B20A0.width_ratio + 0.058f, top + D_004DE0C0[1].buttons[i].y, 0.0f, 1.0f),
                                        vec_mul(vec_set(1.0f, 1.0f, 0.0f, 1.0f), scale), D_004DE0C0[1].buttons[i].kind, layer + 1 + i, 0.0f, color, 0), color);
        }
        {
            s128 place = vec_add(vec_set(left + D_004DE0C0[1].x + shift, top + D_004DE0C0[1].y, 0.0f, 1.0f),
                                 (picture[1] == 0x67 ? offsetStop : picture[1] == 0x5B ? offsetCancel : picture[1] == 0x5F ? offsetBack : offset));
            s128 size = vec_mul(vec_mul(vec_set(1.0f, 1.0f, 0.0f, 1.0f), scale), (picture[1] == 0x67 ? zoomStop : picture[1] == 0x5B ? zoomCancel : picture[1] == 0x5F ? zoomBack : zoom));

            func_00332620(func_00224820(place, size, picture[1], layer + 3, 0.0f, color, 0), color);
        }
    }
}
