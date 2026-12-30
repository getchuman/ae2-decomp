#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "handle.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x28];
    VecUnion unk50;
    u8 pad60[0x10];
    VecUnion scale;
    u8 pad80[0x20];
    f32 unkA0;
    u8 padA4[0x21];
    s8 shown;
    u8 done;
} Letter;

typedef struct {
    u8 pad0[0x10];
    HandleWide window;
} Text;

void WinSetShake(HandleWide, f32);
extern f32 D_00535500;

/* Shrinks a letter from its large size to the usual one and shakes the window at the end. */
void func_002359C8(Text *text, Letter *letter) {
    if (letter->unk24 == 1) {
        letter->shown = 0;
        letter->scale.v = vec_set(100.0f, 100.0f, 0.0f, 0.0f);
        letter->unk50.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        letter->unkA0 = 128.0f;
        return;
    }
    letter->shown = 1;
    if (letter->done == 0) {
        VecUnion rest;

        letter->scale.f[0] += (1.0f - letter->scale.f[0]) / D_00535500;
        letter->scale.f[1] += (1.0f - letter->scale.f[1]) / D_00535500;
        rest.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        rest.f[0] = 1.0f - letter->scale.f[0];
        rest.f[1] = 1.0f - letter->scale.f[1];
        rest.f[0] = float_abs(rest.f[0]);
        rest.f[1] = float_abs(rest.f[1]);
        if (rest.f[0] + rest.f[1] < 0.05f) {
            letter->done = 1;
            WinSetShake(text->window, 0.06f);
        }
    }
}
