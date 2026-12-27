#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void *func_001E7200(s32);
void func_001E72E0(s32);
s32 func_001E7328(s32);
s32 func_001E74B0(s32);
/* This accessor returns the address of the object data at offset 0x270. */
void *func_001E7540(s32, s32) __attribute__((pure));
s32 func_001E7548(s32);
s32 func_00208480(s32, s128);

typedef s32 (*Action)(s32);
void *func_001E7330(s32);
void func_001ED1B0(s32);
s32 func_001E7610(s32, Action);
s32 func_001EE8B8(s32);
Action func_001EE798(s128);
void *func_002087A8(s32);
s32 func_00208678(s32);
s32 func_00352908(s128, f32);

s32 func_001EEE80(s32 arg0) {
    s32 state;
    s32 model;
    s32 frames;
    void *parts;
    void *data;
    void *config;

    data = func_001E7540(arg0, 4);
    config = func_001E7200(arg0);
    state = func_001E74B0(arg0);
    model = func_001E7328(arg0);
    if (state == 0) {
        M2C_FIELD(data, Action *, 0) = func_001EE798(M2C_FIELD(config, s128 *, 0x140));
        frames = func_00208480(model, M2C_FIELD(config, s128 *, 0x180));
        M2C_FIELD(data, s32 *, 4) = frames;
        M2C_FIELD(data, s32 *, 4) = (s32) (frames * M2C_FIELD(config, s32 *, 0x160));
        return func_001E7548(arg0);
    }
    if (state == 1) {
        parts = func_001E7330(arg0);
        if (M2C_FIELD(data, s32 *, 4) > 0) {
            if (func_00208678(model) && func_00352908(mat_apply(func_002087A8(M2C_FIELD(parts, s32 *, 4)), vec_unit_w()), M2C_FIELD(config, f32 *, 0x50) + 5.0f)) {
                M2C_FIELD(data, Action *, 0)(arg0);
            }
        } else {
            return func_001E7610(arg0, &func_001EE8B8);
        }
    }
    func_001ED1B0(arg0);
    func_001E72E0(arg0);
    M2C_FIELD(data, s32 *, 4) = (s32) (M2C_FIELD(data, s32 *, 4) - 1);
    return 0;
}
