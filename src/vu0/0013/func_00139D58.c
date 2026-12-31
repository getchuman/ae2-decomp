#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00139B30(s32, s128, s32);
void func_0013A080(s32);

void func_00139D58(void *arg0, s128 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1) {
    f32 sp10_x;
    s128 temp_s1;
    temp_s1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s128 *, 0);
    func_0013A080((s32) arg0);
    if (vec_x(vec_distance(temp_s1, arg1)) < 0.01f) {
        func_00139B30((s32) arg0, arg1, arg3);
        return;
    }
    M2C_FIELD(arg0, s128 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    if (arg4 != 0) {
        sp10_x = vec_x(vec_distance(temp_s1, arg1));
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (sp10_x / fparg0);
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
        M2C_FIELD(arg0, f32 *, 0x34) = fparg1;
    }
#ifdef VERSION_SCES_50885
    M2C_FIELD(arg0, f32 *, 0x30) = PER_FRAME(M2C_FIELD(arg0, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 0x34) = PER_FRAME(M2C_FIELD(arg0, f32 *, 0x34));
#endif
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
}
