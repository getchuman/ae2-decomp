#include "common.h"
#include "m2c_macros.h"

f32 func_0026FDA8(s32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002982E8(void);
s128 func_002AC610(s32, s32, f32, f32);
extern M2C_UNK D_0051F110[];

s32 func_0029F208(s32 arg0) {
    f32 temp_f20;
    s32 var_v0;
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x10) {
        return 1;
    }
    func_002982E8();
    temp_f20 = 0.3f;
    func_002812C0(M2C_FIELD((void *)D_0051F110, s128 *, 0), M2C_FIELD(arg0, s128 *, 0xFC0), 0, temp_f20);
    M2C_FIELD(arg0, f32 *, 0x8A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x8A4) - 16.249999f);
    M2C_FIELD(arg0, s32 *, 0x364) = -1;
    func_002AC610(arg0, 1, 0.0f, temp_f20);
    M2C_FIELD(arg0, s8 *, 0xEC5) = 2;
    func_0026FDA8(-1, 0.0f);
    return 0;
}
