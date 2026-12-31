#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "handle.h"
#include "version.h"
void memory_clear(s32, s32);
Handle func_00249DA0(s32, s32);
s32 win_memory_checked(s32, s32, s32, s32);

extern M2C_UNK D_00513200[];
extern M2C_UNK D_00513210[];
extern M2C_UNK D_00535210[];
extern M2C_UNK D_00535228[];

/* Matching devices: the original leaves an idle cycle after the search
 * and another between handle checks. Copy the handle in two halves. */
void CDvt_OnOpen(Handle *arg0) {
    Handle c_0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_s4;
    void *temp_s0;
    s32 off;
    void *var_v1;

    var_s4 = 0;
    var_v1 = (void *)arg0 + 0x11020;
    var_a0 = 0;
    if (M2C_FIELD(var_v1, s32 *, 0) != 0) {
        var_a1 = 0;
        do {
            var_v1 += 4;
            var_a1 += 4;
            var_s4 += 1;
            var_a0 = var_a1;
        } while (M2C_FIELD(var_v1, s32 *, 0) != 0);
    }
    __asm__ volatile("nop");
    M2C_FIELD((var_a0 + ((s32) arg0)), s32 *, 0x11020) = 0;
    c_0 = func_00249DA0(0x480, (s32) (void *)D_00535228);
    off = var_s4 * 0x10 + 0x11030;
    temp_s0 = (void *)arg0 + off;
    {
        s64 a_ = M2C_FIELD(&c_0, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_0, s64 *, 8);
        M2C_FIELD(temp_s0, s64 *, 0x0) = a_;
        M2C_FIELD(temp_s0, s64 *, 0x8) = b_;
    }
    win_memory_checked((s32) temp_s0, (s32) (void *)D_00535210, BY_VERSION(0x354, 0x341), (s32) (void *)D_00513200);
    __asm__ volatile("nop");
    temp_v0 = win_memory_checked((s32) temp_s0, (s32) (void *)D_00535210, BY_VERSION(0x35A, 0x347), (s32) (void *)D_00513200);
    memory_clear(temp_v0, 0x480);
    M2C_FIELD(temp_v0, s32 *, 0) = var_s4;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    M2C_FIELD(temp_v0, Handle *, 0x10) = M2C_FIELD(arg0, Handle *, 0x0);
    M2C_FIELD(temp_v0, s32 *, 0x20) = -1;
    for (var_a1 = 0; var_a1 < 64; var_a1++) {
        ((struct { u8 h[0x50]; struct { s128 b; } e[64]; } *) (temp_v0))->e[var_a1].b = (s128) M2C_FIELD((void *)D_00513210, s128 *, 0);
    }
    M2C_FIELD(temp_v0, s32 *, 0x450) = 0;
    for (var_a1 = 0; var_a1 < 4; var_a1++) {
        ((struct { u8 h[0x464]; struct { s32 b; } e[4]; } *) (temp_v0))->e[var_a1].b = 0;
        ((struct { u8 h[0x454]; struct { s32 b; } e[4]; } *) (temp_v0))->e[var_a1].b = 0;
    }
    M2C_FIELD(temp_v0, f32 *, 0x474) = (f32) 0.01f;
    return;
}
