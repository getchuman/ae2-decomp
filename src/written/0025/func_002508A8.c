#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

void func_002506F8(void);
void func_00250728(s32, s32);
void sprite_window_set_color(void *, s128);
void func_0026A5B0(Handle *, s128, s32);

extern s32 D_004C4580[];

void func_002508A8(s32 arg0) {
    f32 temp_f1;
    s128 color;
    s32 phase;
    s32 frame;
    f32 intensity;
    s32 unused;

    func_002506F8();
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    if (D_004C4580[0] != 2) {
        goto block_2;
    }
    func_0026A5B0((Handle *)(arg0 + 0x20), vec_set(1.0f, 1.0f, 1.0f, 0.0f), 3);
block_2:
    if (M2C_FIELD(arg0, s32 *, 0x14) != 1) {
        goto block_11;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30);
    frame = M2C_FIELD(arg0, s32 *, 0x18) + 1;
    phase = frame & 0x1F;
    M2C_FIELD(arg0, s32 *, 0x18) = frame;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (temp_f1 - (temp_f1 * 0.03030303f));
    /* Matching device: only the divisor guard for 13 remains in retail. */
    unused = frame % 13;
    (void)unused;
    if (phase < 2) {
        goto block_6;
    }
    intensity = 255.0f - ((f32) phase * 4.0f);
    color = vec_set(intensity, intensity, intensity, 128.0f);
    goto block_9;
block_6:
    if (phase != 0) {
        goto block_8;
    }
    color = vec_set(0.0f, 0.0f, 0.0f, 128.0f);
    goto block_9;
block_8:
    color = vec_set(255.0f, 255.0f, 255.0f, 255.0f);
block_9:
    sprite_window_set_color((void *)(arg0 + 0x20), color);
    if (!(M2C_FIELD(arg0, f32 *, 0x30) < 0.2f)) {
        goto block_11;
    }
    func_00250728(arg0, 2);
block_11:
    return;
}
