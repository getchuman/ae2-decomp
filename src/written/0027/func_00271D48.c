#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "int_min_in_place.h"
#include "vu0.h"
#include "globals/D_003DD270.h"
#include "camera.h"
#include "game.h"
#include "version.h"

void func_00192E70(s32);
s32 func_00192E78(void);
s32 func_00198048(void);
s32 func_00198058(void);
void func_00198068(s32);
void func_00198078(s32);
s32 func_00198088(void);
void screen_effect_set_depth(s32, s32, s32);
s128 func_001C5838(s128);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s128 func_001DB980(s32);
s32 func_001DB9E0(s32);
void func_00271178(s128);

static inline s32 int_limit(s32 x, s32 low, s32 high) {
    return int_min(int_max_in_place(x, low), high);
}

void func_00271D48(void *arg0, s32 unused) {
    s64 sp[32];
    VecUnion direction;
    f32 scale;
    f32 alpha;
    s32 count;
    s32 found;
    s32 red;
    s32 green;
    s32 blue;
    s64 entry;

    found = 0;
    if (D_003B20A0.map == 0) {
        goto done;
    }
    count = map_find_hulls(M2C_MEMBER(arg0, s128 *, 0x150), 0.0f, 0x80, sp, 0x20);
    if (count == 0) {
        goto check_hits;
    }
    do {
        count--;
        entry = sp[count];
        if (func_001DB9E0(entry) & 1) {
            found = 1;
            func_00271178(func_001C5838(func_001DB980(entry)));
        }
    } while (count != 0);
check_hits:
    if (found == 0) {
        goto restore_state;
    }
    if (D_004D08F0.unkF0 != 0) {
        goto update_colors;
    }
    D_004D08F0.unkF8 = func_00192E78();
    D_004D08F0.unkFC = func_00198088();
    D_004D08F0.unk100 = func_00198048();
    D_004D08F0.unk104 = func_00198058();
    D_004D08F0.unk108 = (f32) D_003DD270.unk18;
    D_004D08F0.unk10C = (f32) D_003DD270.unk1C;
    func_00192E70(0x2D);
    screen_effect_set_depth(1, 0xFF, 0);
    D_003DD270.unk18 = 6.7108864e7f;
    D_003DD270.unk1C = 256.0f;
    D_004D08F0.unkF4 = FRAMES(0x53);
update_colors:
    if (D_003B20A0.unk60 != 0) {
        goto mark_active;
    }
    alpha = (f32) D_004D08F0.unkE0.w[3];
    red = D_004D08F0.unkE0.w[0];
    green = D_004D08F0.unkE0.w[1];
    blue = D_004D08F0.unkE0.w[2];
    direction.v = vec_normalize(vec_sub(M2C_MEMBER(arg0, s128 *, 0x160), M2C_MEMBER(arg0, s128 *, 0x150)));
    scale = 1.0f - float_clamp(direction.f[1], 0.0f, 1.0f);
    func_00198078((s32)(red * scale) | ((s32)(green * scale) << 8) | ((s32)(blue * scale) << 16));
    {
        s32 opacity = ((s32) ((1.0f - scale) * 12.0f) + 90) * (255.0f - alpha) * 0x1.42850ap-7f;

        func_00198068(int_limit(opacity, 0, 255));
    }
mark_active:
    D_004D08F0.unkF0 = 1;
    goto tick_counter;
restore_state:
    if (D_004D08F0.unkF0 == 0) {
        goto mark_inactive;
    }
    func_00192E70(D_004D08F0.unkF8);
    screen_effect_set_depth(D_004D08F0.unkFC, D_004D08F0.unk100, D_004D08F0.unk104);
    D_003DD270.unk18 = (f32) D_004D08F0.unk108;
    D_003DD270.unk1C = (f32) D_004D08F0.unk10C;
mark_inactive:
    D_004D08F0.unkF0 = 0;
tick_counter:
    if (D_003B20A0.pause != 0) {
        goto done;
    }
    if (D_004D08F0.unkF4 == 0) {
        goto done;
    }
    D_004D08F0.unkF4 = (s32) (D_004D08F0.unkF4 - 1);
done:
    return;
}
