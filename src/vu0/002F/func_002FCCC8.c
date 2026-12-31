#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 func_002FCBB8(s32, s32);
void func_002FD3A8(s32, s32);
void func_00335D40(s32, s128, s128, f32);
void func_00335D90(s32, s128, f32);
extern M2C_UNK D_005226D0[];
extern M2C_UNK D_005226E0[];

void func_002FCCC8(s32 arg0, s32 arg1) {
    void *temp_s3;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x730);
    temp_s3 = temp_v1 + 0x89C;
    if (arg1 == 0) {
        func_00335D40(M2C_FIELD(temp_s3, s32 *, 8), BY_VERSION(dvt_send_read_value(M2C_FIELD((void *)D_005226D0, s128 *, 0), M2C_FIELD((void *)D_005226E0, s128 *, 0), vec_set(0.2f, 0.1f, 0.0f, 1.0f)), vec_set(0.2f, 0.1f, 0.0f, 1.0f)), vec_set(-0.4f, 0.1f, 0.0f, 1.0f), 0.85f);
        M2C_FIELD(temp_s3, s32 *, 4) = func_002FCBB8(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x730), s32 *, 4));
        func_002FD3A8(arg0, 0);
        return;
    }
    if (arg1 == 1) {
        func_00335D90(M2C_FIELD(temp_s3, s32 *, 8), vec_set(-0.4f, 0.1f, 0.0f, 1.0f), 0.85f);
        func_002FD3A8(arg0, 1);
        return;
    }
    M2C_FIELD(temp_s3, s32 *, 4) = func_002FCBB8(arg0, M2C_FIELD(temp_v1, s32 *, 4));
}
