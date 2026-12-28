#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *func_001E7200(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32);
void func_001E7358(s32, s32);
s32 func_001E74B0(s32);
void func_001E74C0(s32, s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
/* This accessor returns the address of the object data at offset 0x270. */
void *func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
void func_001E7648(s32);
s32 func_001E76C0(s32);
s128 func_00207D60(s32);
void func_00208008(s32, s128, f32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void *func_002C3208(void);

s32 func_001EA4D0(s32 arg0) {
    s32 state;
    s32 model;
    s32 frames;
    void *player;
    void *data;
    void *config;

    data = func_001E7540(arg0, 4);
    config = func_001E7200(arg0);
    state = func_001E74B0(arg0);
    model = func_001E7328(arg0);
    if (state == 0) {
        M2C_FIELD(data, s32 *, 0) = func_00208480(model, M2C_FIELD(config, s128 *, 0xD0));
        func_00208588(model, 0.0f);
        func_001E7358(arg0, 2);
        func_001E74C0(arg0, 0x100);
        func_001E74F8(arg0, 0.0f);
        func_001E7508(arg0, 0.0f);
        func_001E7518(arg0, 0.0f);
        return func_001E7548(arg0);
    }
    frames = M2C_FIELD(data, s32 *, 0) - 1;
    M2C_FIELD(data, s32 *, 0) = frames;
    if (frames < 0) {
        func_001E7648(arg0);
        return func_001E76C0(arg0);
    }
    player = func_002C3208();
    func_00208008(model, vec_normalize_xz(vec_sub(M2C_FIELD(player, s128 *, 0x10), func_00207D60(model))), 0.2f);
    func_001E72E0(arg0);
    return 0;
}
