#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

void func_0019A758(s32, s32, f32, f32, f32, f32, f32, s128, s32);
TYPE_BY_VERSION(s32, void) func_002243B0(s128, s128, s32, s32);
s32 sprintf(s32, s32, s32, ...);

extern s32 D_003E0668[];
extern M2C_UNK D_00534660[];
extern M2C_UNK D_00534680[];

void func_001998B8(f32 x, f32 y) {
    s32 value = D_003E0668[0];
    s8 buffer[16] = "0";
    f32 digitWidth;

    func_002243B0(vec_set(x, y, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), 0x41, 0xFFFA);
    x += D_003B20A0.width_ratio * 0.08f;
    func_0019A758((s32)D_00534660, 1, x, y, 0.058f, 0.08f, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0xFFFA);
    digitWidth = 0.06f;
    x += D_003B20A0.width_ratio * digitWidth;
    if (value >= 10) {
        sprintf((s32) buffer, (s32)D_00534680, value / 10);
        func_0019A758((s32) buffer, 1, x, y, digitWidth, 0.1f, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0xFFFA);
        x += D_003B20A0.width_ratio * digitWidth;
    }
    buffer[0] = (value % 10) + '0';
    func_0019A758((s32) buffer, 1, x, y, 0.06f, 0.1f, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0xFFFA);
}
