#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_002DF400(s32);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002DE378(void *arg0, s32 arg1, void *arg2, f32 fparg0, f32 fparg1) {
    s128 temp_v0;

    temp_v0 = vec_sub(M2C_FIELD(arg2, Vector *, 0).q, M2C_FIELD(arg0, Vector *, 0x1A0).q);
    M2C_FIELD(arg0, Vector *, 0x190).q = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x1E0) = vec_x(vec_length(temp_v0));
    M2C_FIELD(arg0, Vector *, 0x180).q = vec_normalize(M2C_FIELD(arg0, Vector *, 0x190).q);
    M2C_FIELD(arg0, f32 *, 0x184) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x98) = 0.5f;
    M2C_FIELD(arg0, Vector *, 0x180).q = vec_normalize(M2C_FIELD(arg0, Vector *, 0x180).q);
    M2C_FIELD(arg0, f32 *, 0x184) = -1.0f;
    func_002DF400(arg1);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x60) = (f32) (fparg1 * 50.0f);
    M2C_FIELD(arg0, Vector *, 0x1B0).q = vec_add(M2C_FIELD(arg0, Vector *, 0x1A0).q, M2C_FIELD(arg0, Vector *, 0x190).q);
}
