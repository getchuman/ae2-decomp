#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00319950(s32, s32);
void func_00319A90(s32, s32);
void func_00319E08(s32, s32);
void func_00338F00(s32, s32);

void func_00319B78(s32 arg0, s32 arg1) {
    f32 tmp14;
    s32 tmp4;
    f32 temp_f0;
    f32 temp_f2;

    switch (M2C_FIELD(arg1, s32 *, 0x3DC)) {
    case 2:
        M2C_FIELD(arg1, u32 *, 0x3DC) = 0;
        return;
    case 0:
        func_00338F00(arg0, arg1);
        func_00319A90(arg0, arg1);
        M2C_FIELD(arg1, s32 *, 0x2B0) = (s32) (M2C_FIELD(arg1, s32 *, 0x2AC) + 1);
        M2C_FIELD(arg1, s32 *, 0x3DC) = 1;
        return;
    case 1:
        temp_f2 = M2C_FIELD(arg1, f32 *, 0x3E8);
        if (temp_f2 != 0.0f) {
            temp_f0 = M2C_FIELD(arg1, f32 *, 0x3EC) + 1.0f;
            M2C_MEMBER(arg1, f32 *, 0x3EC) = temp_f0;
            if (temp_f2 < temp_f0) {
                func_00319E08(arg0, arg1);
                M2C_FIELD(arg1, f32 *, 0x3EC) = (f32) M2C_MEMBER(arg1, f32 *, 0x3E8);
            } else {
                mat_identity((void *)(arg1 + 0x1B0));
                func_00319950(arg0, arg1);
                tmp14 = low_float(prot3w(M2C_FIELD(arg1, VecUnion *, 0).v));
                M2C_FIELD(arg1, f32 *, 0x3D8) = tmp14;
            }
            if (M2C_FIELD(arg1, s32 *, 0x2CC) & 0x10000) {
                M2C_FIELD(arg1, s32 *, 0x3DC) = 2;
            }
        } else {
            func_00319E08(arg0, arg1);
            tmp4 = M2C_FIELD(arg1, s32 *, 0x2CC);
            if (tmp4 & 0x10000) {
                M2C_FIELD(arg1, s32 *, 0x3DC) = 2;
            }
        }
        return;
    }
}
