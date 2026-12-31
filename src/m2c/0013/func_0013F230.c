#include "common.h"
#include "m2c_macros.h"

void func_0013B758(s32, s128, s128, s128, s32, s32, f32);
void func_0013BA40(s32, s128);
void func_0013BCF8(s32);
void func_0013BD80(s32);
void func_0013F348(s32);
f32 distance_flat(s128, s128);
s128 player_place(void);
s128 object_position(s32);

void func_0013F230(s32 arg0) {
    s32 s;

    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        return;
    }
    if (distance_flat(M2C_FIELD(arg0, s128 *, 0x90), player_place()) > M2C_FIELD(arg0, f32 *, 0xA0)) {
        s = 5;
    } else {
        s = 4;
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0xA4);
        M2C_FIELD(arg0, f32 *, 0x64) = 50.0f;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != s) {
        M2C_FIELD(arg0, s32 *, 0) = s;
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 4) {
        func_0013BA40(arg0, object_position(M2C_FIELD(arg0, s32 *, 0x84)));
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 5) {
        func_0013B758(arg0, player_place(), object_position(M2C_FIELD(arg0, s32 *, 0x84)), M2C_FIELD(arg0, s128 *, 0x90), 1, 1, 1.4f);
    }
    func_0013BD80(arg0);
    func_0013F348(arg0);
    func_0013BCF8(arg0);
}
