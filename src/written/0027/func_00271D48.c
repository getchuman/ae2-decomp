#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

void func_00192E70(s32);
s32 func_00192E78(void);
s32 func_00198048(void);
s32 func_00198058(void);
void func_00198068(s32);
void func_00198078(s32);
s32 func_00198088(void);
void func_00198098(s32, s32, s32);
s128 func_001C5838(s128);
s32 func_001D3428(s128, s32, s64 *, s32, f32);
s128 func_001DB980(s32);
s32 func_001DB9E0(s32);
void func_00271178(s128);

typedef struct { u8 p0[0x18]; f32 f18; f32 f1C; } T003DD270;
extern T003DD270 D_003DD270;
typedef struct { u8 p0[0xE0]; s32 fE0; s32 fE4; s32 fE8; s32 fEC; s32 fF0; s32 fF4; s32 fF8; s32 fFC; s32 f100; s32 f104; f32 f108; f32 f10C; } T004D08F0;
extern T004D08F0 D_004D08F0;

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
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x7C) == 0) {
        goto done;
    }
    count = func_001D3428(M2C_MEMBER(arg0, s128 *, 0x150), 0x80, sp, 0x20, 0.0f);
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
    if (D_004D08F0.fF0 != 0) {
        goto update_colors;
    }
    D_004D08F0.fF8 = func_00192E78();
    D_004D08F0.fFC = func_00198088();
    D_004D08F0.f100 = func_00198048();
    D_004D08F0.f104 = func_00198058();
    D_004D08F0.f108 = (f32) D_003DD270.f18;
    D_004D08F0.f10C = (f32) D_003DD270.f1C;
    func_00192E70(0x2D);
    func_00198098(1, 0xFF, 0);
    D_003DD270.f18 = 6.7108864e7f;
    D_003DD270.f1C = 256.0f;
    D_004D08F0.fF4 = 0x53;
update_colors:
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x60) != 0) {
        goto mark_active;
    }
    alpha = (f32) D_004D08F0.fEC;
    red = D_004D08F0.fE0;
    green = D_004D08F0.fE4;
    blue = D_004D08F0.fE8;
    direction.v = vec_normalize(vec_sub(M2C_MEMBER(arg0, s128 *, 0x160), M2C_MEMBER(arg0, s128 *, 0x150)));
    scale = 1.0f - float_clamp(direction.f[1], 0.0f, 1.0f);
    func_00198078((s32)(red * scale) | ((s32)(green * scale) << 8) | ((s32)(blue * scale) << 16));
    {
        /* Matching device: retain the register sequence for the packed 0..255 clamp. */
        register s32 narrowed __asm__("$2");
        register s32 high __asm__("$3");
        register s32 low __asm__("$4");
        register s128 lower __asm__("$5");
        register s128 upper __asm__("$6");

        f32 strength, delta;
        strength = (1.0f - scale) * 12.0f;
        delta = 255.0f - alpha;
        high = 255;
        low = 0;
        narrowed = (s32)(((s32)strength + 90) * delta * 0x1.42850ap-7f);
        lower = pmaxw(narrowed, low);
        narrowed = low_word(lower);
        upper = pminw(narrowed, high);
        func_00198068(low_word(upper));
    }
mark_active:
    D_004D08F0.fF0 = 1;
    goto tick_counter;
restore_state:
    if (D_004D08F0.fF0 == 0) {
        goto mark_inactive;
    }
    func_00192E70(D_004D08F0.fF8);
    func_00198098(D_004D08F0.fFC, D_004D08F0.f100, D_004D08F0.f104);
    D_003DD270.f18 = (f32) D_004D08F0.f108;
    D_003DD270.f1C = (f32) D_004D08F0.f10C;
mark_inactive:
    D_004D08F0.fF0 = 0;
tick_counter:
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) != 0) {
        goto done;
    }
    if (D_004D08F0.fF4 == 0) {
        goto done;
    }
    D_004D08F0.fF4 = (s32) (D_004D08F0.fF4 - 1);
done:
    return;
}
