#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "globals/D_0053C078.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x44];
    s32 frame;        /* 0x44 */
    u8 pad48[0x1C];
    s32 flags;        /* 0x64 */
    u8 pad68[0x5C];
    f32 ratio;        /* 0xC4 */
} ScreenState;

#define SCREEN ((ScreenState *) &D_003B20A0)

extern VecUnion D_003DCFF0, D_003DD000;
extern VecUnion D_003DD010, D_003DD020;
extern s128 D_004F9D30, D_004F9D40, D_004F9D50, D_004F9D60;

f32 float_cos(f32);
s128 dvt_send_read_value(s128, s128, s128);
s32 func_002243B0(s128, s128, s32, s32);
void func_0019AAE0(s32, s32, f32, f32, f32, f32);

/* Where the label is drawn and how large; only the American version can move it. */
#ifdef VERSION_SCPS_15025
#define LABEL_PLACE place.v
#define LABEL_SIZE size.v
#else
#define LABEL_PLACE vec_add(place.v, offset.v)
#define LABEL_SIZE vec_mul(size.v, zoom.v)
#endif

/* One of the entries 0x9234 to 0x9239 of a menu: a label, usually a picture behind it, and an arrow that pulses with the time. */
void func_0019AEE0(s32 kind) {
#ifndef VERSION_SCPS_15025
    VecUnion zoom;
    VecUnion offset;
#endif
    VecUnion label;
    VecUnion back;
    VecUnion place;
    VecUnion size;
    f32 bright;

    bright = float_min(float_cos((f32) (u32) (SCREEN->frame * 23) * 3.1415926f * 0.0055555553f - 1.5707963f) + 0.7f, 1.0f) * 0.6f + 0.39999998f;
    if (SCREEN->flags != 0) {
        bright = 1.0f;
    }
    place.v = kind == 0x9237 ? D_003DCFF0.v : D_003DD000.v;
    place.f[0] = place.f[0] * SCREEN->ratio - D_0053C078.unk70 * 0.19999999f;
    bright *= 1.0f - D_0053C078.unk70;
    if (D_0053C078.unk3C != 0 && kind != 0x9237) {
        place.f[1] = 1.0f - (1.0f - D_003DCFF0.f[1]) * (1.0f - D_0053C078.unk44);
    }
    label.v = vec_add(place.v, vec_mul(D_003DD010.v, vec_set(SCREEN->ratio, 1.0f, 0.0f, 0.0f)));
    back.v = vec_add(place.v, vec_mul(D_003DD020.v, vec_set(SCREEN->ratio, 1.0f - D_0053C078.unk70 * 0.39999998f, 0.0f, 0.0f)));
    size.v = vec_set(1.0f, 1.0f - D_0053C078.unk70 * 0.98999995f, 0.0f, 0.0f);
#ifndef VERSION_SCPS_15025
    zoom.v = dvt_send_read_value(D_004F9D30, D_004F9D40, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    offset.v = dvt_send_read_value(D_004F9D50, D_004F9D60, vec_unit_w());
#endif
    switch (kind) {
    case 0x9234:
    case 0x9238:
        func_002243B0(back.v, size.v, BY_VERSION(0x6B, 0x6A), 0x41);
        func_002243B0(LABEL_PLACE, LABEL_SIZE, BY_VERSION(0x62, 0x61), 0x42);
        func_0019AAE0(0x43, 0, label.f[0], label.f[1], 40.0f, bright * 128.0f);
        break;
    case 0x9235:
        func_002243B0(back.v, size.v, BY_VERSION(0x6B, 0x6A), 0x41);
        func_002243B0(LABEL_PLACE, LABEL_SIZE, BY_VERSION(0x62, 0x61), 0x42);
        func_0019AAE0(0x43, 0, label.f[0], label.f[1], 40.0f, bright * 128.0f);
        break;
    case 0x9236:
        func_002243B0(back.v, size.v, BY_VERSION(0x6B, 0x6A), 0x41);
        func_002243B0(place.v, size.v, BY_VERSION(0x63, 0x62), 0x42);
        func_0019AAE0(0x43, 0, label.f[0], label.f[1], 40.0f, bright * 128.0f);
        break;
    case 0x9237:
        func_002243B0(back.v, size.v, BY_VERSION(0x6B, 0x6A), 0x41);
        func_002243B0(LABEL_PLACE, LABEL_SIZE, BY_VERSION(0x62, 0x61), 0x42);
        func_0019AAE0(0x43, 0, label.f[0], label.f[1], 40.0f, bright * 128.0f);
        break;
    case 0x9239:
        func_0019AAE0(0x43, 1, label.f[0], label.f[1], 40.0f, bright * 128.0f);
        break;
    }
    D_0053C078.unk68 = 1;
    D_0053C078.unk6C = kind;
    D_0053C078.unk78 = 0;
    D_0053C078.unk70 *= 0.55f;
}
