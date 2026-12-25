#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00138218(s32, s32, s32);
s32 func_00138E40(s32, s128);
void func_0017D4A8(s32, s32, s32, s32);
void func_0017DD10(f32, s32, s32, s32, s128, s128, s128, s128, f32, s128);
void func_0017E548(s128, s32, f32);
s32 func_00342D70(s32);
s32 func_003486F0(s32, s32);
s32 func_00348850(s32, s32);

void func_0013E3D0(s32 arg0) {
    s32 model = arg0 + 0xA0;
    s128 matrix[4];
    s128 size;

    func_00138218(arg0 + 0x1E0, model, 0);
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x408) == 0) {
            func_0017DD10(M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, s32 *, 0), model, (s32) M2C_FIELD(arg0, f32 *, 0x1E4), M2C_FIELD(arg0, s128 *, 0x40), M2C_FIELD(arg0, s128 *, 0x50), M2C_FIELD(arg0, s128 *, 0x60), M2C_FIELD(arg0, s128 *, 0x70), M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, s128 *, 0x20));
        } else {
            s32 bone = func_00138E40(M2C_FIELD(arg0, s32 *, 0x404), M2C_FIELD(arg0, s128 *, 0x410));

            size = M2C_FIELD(arg0, s128 *, 0x30);
            mat_translation(matrix, &size);
            mat_mul(matrix, matrix, bone);
            func_0017D4A8(M2C_FIELD(arg0, s32 *, 0), model, (s32) M2C_FIELD(arg0, f32 *, 0x1E4), (s32) matrix);
        }
        if (M2C_FIELD(arg0, f32 *, 0x3CC) > 0.0f) {
            func_0017E548(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, f32 *, 0x3CC));
        }
    } else {
        func_00342D70(model);
    }
    M2C_FIELD(arg0, s32 *, 0x420) = func_003486F0(model, arg0 + 0x430);
    func_00348850(model, arg0 + 0x5B0);
}
