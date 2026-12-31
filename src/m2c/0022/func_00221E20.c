#include "common.h"
#include "m2c_macros.h"

void func_00221A08(s32);
s32 auto_model_get(s32);
void func_00222038(s32, s32, s32, s32);
void plamp_delete(s32);
extern M2C_UNK D_003F0680[];

void func_00221E20(s32 arg0) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *temp_v0;

    temp_v0 = auto_model_get(arg0);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x374);
    if (temp_v0_2 != -1) {
        plamp_delete(temp_v0_2);
    }
    func_00222038(arg0, 0, 0, 0);
    temp_v0_3 = M2C_FIELD(temp_v0, s32 *, 0x364);
    if (temp_v0_3 != 0) {
        func_00221A08(temp_v0_3);
        M2C_FIELD(temp_v0, s32 *, 0x364) = 0;
    }
    *(s8 *)((void *)D_003F0680 + arg0) = 0;
}
