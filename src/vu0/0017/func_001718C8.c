#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
s128 func_001383B8(s32);
void func_00138408(s32, s128);
s32 func_00173AE0(s32);
void func_00173B78(s32, s128, s32);
s128 func_0017EF88(s128);
s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
f32 func_00367A48(f32);
extern s128 D_004F5650[];
extern s128 D_004F5660[];

void func_001718C8(s32 arg0) {
    s32 who = M2C_FIELD(arg0, s32 *, 0);
    s32 every;
    s128 at;
    f32 size, wave, r, now;

    if (M2C_FIELD(arg0, s32 *, 0x14A0) != -1) {
        every = random_below(0xF) + 1;
        if (M2C_FIELD(arg0, s32 *, 0x14A0) % every == 0) {
            at = func_0017EF88(D_004F5650[0]);
            size = random_unit() * 1.5f + M2C_FIELD(arg0, s32 *, 0x14A0) * 0.008f;
            func_002812C0(D_004F5660[0], at, vec_with_z((s128) 0, 1.0f), size);
            func_00272058(0x1E, 1.0f, size * 12.0f, size * 0.5f);
            func_00173B78(func_00173AE0(arg0), at, -1);
            if (every >= 5) {
                func_001B79C0(0x8A4);
            }
        }
        now = M2C_FIELD(arg0, s32 *, 0x14A0);
        r = random_unit();
        wave = func_00367A48(now) * (M2C_FIELD(arg0, s32 *, 0x14A0) * 0.02f + r * 2.9999998f);
        func_00138408(who, vec_set(wave, low_float(prot3w(func_001383B8(who))), 0.0f, 0.0f));
        M2C_FIELD(arg0, s32 *, 0x14A0)++;
    }
}
