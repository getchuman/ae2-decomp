#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s128 func_001383B8(s32);
void func_00138408(s32, s128);
void func_00139768(s32);
void func_001398A8(f32, s32, s128, s32);
void func_00139980(s32);
s32 func_0013D1E0(s32);
void func_00156898(s32, s32);
void func_00156BB0(s32, s32);
void func_00158CE8(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_0017CAC8(s128, f32);
s32 func_001DA910(s32, s32);
f32 func_00367A48(f32);

void func_001579D0(s32 arg0, s32 arg1) {
    s128 at, dir;
    f32 half, phase;
    s32 model = M2C_FIELD(arg1, s32 *, 0);
    s32 *item = (s32 *) func_001DA910(M2C_FIELD(arg1, s32 *, 0x3FC), 0);

    func_00156898(model, (s32) item);
    func_00156BB0(model, *item);
    if (M2C_FIELD(arg1, s32 *, 4) < 9 && M2C_FIELD(arg1, s32 *, 0x444) == 0 && func_0013D1E0(model) != 0) {
        func_0017CA68(arg1 + 4, 9);
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x41C) != 0) {
        at = func_001383B8(model);
        phase = (f32) M2C_FIELD(arg1, s32 *, 0x414) * 0.05f;
        half = (M2C_FIELD(arg1, f32 *, 0x28) - M2C_FIELD(arg1, f32 *, 0x24)) * 0.5f;

        func_00138408(model, vec_with_y(at, func_00367A48(phase) * half + half + M2C_FIELD(arg1, f32 *, 0x24)));
    }
    if (M2C_FIELD(arg1, s32 *, 0x418) != 0) {
        f32 turn;

        at = func_001383B8(*item);

        dir = func_0017C3B0(func_0017C778(), at);
        phase = (f32) M2C_FIELD(arg1, s32 *, 0x414) * 0.02f;
        half = (M2C_FIELD(arg1, f32 *, 0x20) - M2C_FIELD(arg1, f32 *, 0x1C)) * 0.5f;
        dir = vec_scale(dir, func_00367A48(phase) * half + half + M2C_FIELD(arg1, f32 *, 0x1C));
        turn = 3.1415926f / (360.0f / M2C_FIELD(arg1, f32 *, 0x18));
        dir = func_0017CAC8(dir, turn * func_00367A48((f32) M2C_FIELD(arg1, s32 *, 0x414) * 0.01f));
        at = vec_add(at, dir);
        func_001398A8(1.0f, model, at, 0);
        func_00139768(model);
    } else if (M2C_FIELD(arg1, s32 *, 4) != 0xA) {
        func_00139980(model);
    }
    func_00158CE8(model);
    M2C_FIELD(arg1, s32 *, 0x414)++;
}
