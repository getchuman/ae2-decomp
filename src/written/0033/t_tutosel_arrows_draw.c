#include "common.h"
#include "float_minmax.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x500];
    f32 phase;         /* 0x500 */
} Object;

f32 float_cos(f32);
s128 dvt_send_read_value(s128, s128, s128);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);

typedef struct {
    f32 at[2];
} Pair;

extern Pair D_00535ED0[];
extern s128 D_00526420;
extern s128 D_00526430;
extern s128 D_00526440;
extern s128 D_00526450;
extern s128 D_00526460;
extern s128 D_00526470;

void t_tutosel_arrows_draw(Object *self, s32 layer) {
    f32 offset = 0.0f;
    s128 origin = dvt_send_read_value(D_00526420, D_00526430, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    s128 extent = dvt_send_read_value(D_00526440, D_00526450, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    s128 spacing = dvt_send_read_value(D_00526460, D_00526470, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    Pair angles = D_00535ED0[0];
    f32 wobble = float_cos(self->phase * 1.5707963f - 1.5707963f) * -0.02f;
    s32 i;

    self->phase += 0.03f;
    self->phase = float_mod(self->phase, 1.0f);
    for (i = 0; i < 2; i++, offset += low_float(spacing)) {
        if (i != 0) {
            wobble = -wobble;
        }
        func_00224820(
            vec_set(low_float(origin) - 0.06f + offset + wobble, low_float(prot3w(origin)), 0.0f, 0.0f),
            vec_set(low_float(extent), low_float(prot3w(extent)), 0.0f, 1.0f),
            0x25, layer + 1, angles.at[i], color_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
    }
}
