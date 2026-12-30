#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x38];
    s128 pos;
    u8 pad60[0x21A0];
} Side; /* size 0x2200 */
typedef struct {
    u8 pad0[0x36280];
    s32 count;
    u8 pad36284[0x7C];
    Side sides[2];
    u8 pad3A700[0x2AA0];
    s32 timer;
    s32 unk3D1A4;
    s32 unk3D1A8;
    u8 pad3D1AC[4];
    s128 unk3D1B0, unk3D1C0, unk3D1D0, unk3D1E0, unk3D1F0;
} World;
typedef struct {
    u8 pad0[0xB0];
    s128 unkB0;
} T005D1350;

void func_00192E70(u32);
s32 func_001B79C0(s32);
s128 func_0020BE98(s128, s128, s128);
void func_00221D88(s32, s32);
void func_00222BC8(s32, s32);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s32 func_002812C0(s128, s128, s128, f32);
s128 func_00351848(s32, s32, s128);
extern f32 D_0048D59C[];
extern World D_0048E300;
extern s128 D_0051B4E0[];
extern s128 D_0051B4F0[];
extern s128 D_0051B500[];
extern s128 D_0051B510[];
extern s128 D_0051B520[];
extern s128 D_0051B530[];
extern s128 D_0051B540[];
extern s128 D_0051B550[];
extern s128 D_0051B560[];
extern s128 D_0051B570[];
extern s128 D_005D1280[];
extern s128 D_005D12A0[];
extern T005D1350 D_005D1350;

/* The timed steps of the scene after a win: effects and sounds at certain frames, then the colours move towards their goals.
   The meaning is a guess. */
void func_00256E80(void) {
    s128 first, second;
    s128 from, to, near;
    s32 timer, i;
    u32 speed;

    timer = D_0048E300.timer;
    first = D_0051B4E0[0];
    second = D_0051B4F0[0];
    speed = D_0048D59C[0];
    func_00192E70(speed);
    for (i = 0; i < D_0048E300.count; i++) {
        if (timer == 170) {
            if (D_0048E300.count == 1) {
                D_005D1280[i] = vec_add(func_0020BE98(D_0051B500[0], D_005D1350.unkB0, unit_w()), func_0020BE98(D_0051B510[0], D_0051B520[0], unit_w()));
            } else if (i == 0) {
                D_005D1280[i] = vec_with_w(vec_add(D_0048E300.sides[0].pos, func_0020BE98(D_0051B530[0], D_0051B540[0], unit_w())), 1.0f);
            } else {
                D_005D1280[i] = vec_with_w(vec_add(D_0048E300.sides[1].pos, func_0020BE98(D_0051B550[0], D_0051B560[0], unit_w())), 1.0f);
            }
            from = func_0026FB20(-1);
            to = func_0026FB60(-1);
            /* Both results stay unused. */
            near = vec_add(from, vec_with_length(vec_sub(to, from), 10.0f));
            vec_normalize(vec_sub(from, to));
            D_005D12A0[0] = 0;
        }
        if (timer == 110) {
            func_002812C0(first, D_005D1280[i], D_005D12A0[0], 1.0f);
            func_001B79C0(9);
            func_001B79C0(0x10);
            D_0048E300.unk3D1E0 = D_0048E300.unk3D1F0 = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
        } else if (timer == 90) {
            func_001B79C0(0x12);
            if (random_unit() < 0.5f) {
                func_001B79C0(0x42);
            } else {
                func_001B79C0(0x43);
            }
        }
        if (timer == 170) {
            func_00222BC8(D_0048E300.sides[i].unk14, 1);
        } else if (timer == 1) {
            func_00221D88(D_0048E300.sides[i].unk14, 1);
        }
        if (timer == 66 || timer == 46 || timer == 26) {
            func_002812C0(second, D_005D1280[i], D_005D12A0[0], 1.0f);
            func_002812C0(D_0051B570[0], D_005D1280[i], D_005D12A0[0], 2.0f);
        } else if (timer == 20) {
            func_001B79C0(0x39);
        }
    }
    D_0048E300.timer -= D_0048E300.timer > 0;
    if (timer == 21) {
        D_0048E300.unk3D1E0 = vec_set(0.8f, 0.8f, 0.8f, 1.0f);
        D_0048E300.unk3D1F0 = vec_set(0.3f, 0.3f, 0.3f, 1.0f);
    }
    D_0048E300.unk3D1C0 = vec_add(D_0048E300.unk3D1C0, vec_scale(vec_sub(D_0048E300.unk3D1E0, D_0048E300.unk3D1C0), 0.052631576f));
    D_0048E300.unk3D1D0 = vec_add(D_0048E300.unk3D1D0, vec_scale(vec_sub(D_0048E300.unk3D1F0, D_0048E300.unk3D1D0), 0.052631576f));
    func_00351848(D_0048E300.unk3D1A4, 0, D_0048E300.unk3D1B0);
    func_00351848(D_0048E300.unk3D1A4, 1, D_0048E300.unk3D1C0);
    func_00351848(D_0048E300.unk3D1A8, 1, D_0048E300.unk3D1D0);
}
