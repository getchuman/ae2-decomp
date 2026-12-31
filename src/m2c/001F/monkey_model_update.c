#include "common.h"
#include "m2c_macros.h"

void effect_cont_set_place(s32, s128);
void func_001D82D8(void);
void func_001DE848(s32, s128, s128, s128);
s32 func_001E0D10(s32);
s128 func_001E32E8(s32);
s128 body_place(s32);
s128 body_direction(s32);
void func_002096B0(s32);

void monkey_model_update(s32 arg0) {
    s128 temp_s0_2;
    s128 temp_s2;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x170);
    temp_s2 = body_place(temp_s0);
    temp_s0_2 = body_direction(temp_s0);
    temp_s3 = func_001E0D10(arg0 + 0x178);
    func_002096B0(M2C_FIELD(arg0, s32 *, 0x170));
    func_001DE848(M2C_FIELD(arg0, s32 *, 0x174), temp_s2, temp_s0_2, func_001E32E8(M2C_FIELD(arg0, s32 *, 0x164)));
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1B8);
    if (temp_v0 != 0) {
        effect_cont_set_place(temp_v0, temp_s2);
    }
    if ((u32) (temp_s3 - 3) < 2U) {
        func_001D82D8();
    }
}
