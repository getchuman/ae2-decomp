#include "common.h"
#include "m2c_macros.h"

void func_00350598(void);
void func_003505E0(void);
void func_003506E0(s32);
void func_00350968(s32);
extern M2C_UNK D_005FF240[];

void func_003510E8(s32 arg0) {
    s32 var_s1;
    void *temp_s2;
    void *var_s0;
    s32 loc_3;
    temp_s2 = (void *)D_005FF240 + (arg0 << 5);
    var_s1 = 0;
    var_s0 = M2C_FIELD(temp_s2, void **, 0x10);
    if (M2C_FIELD(temp_s2, s32 *, 0x14) > 0) {
        for (; var_s1 < M2C_FIELD(temp_s2, s32 *, 0x14); var_s1 += 1) {
            if (M2C_FIELD(var_s0, s32 *, 0x10) == 4) {
                func_00350598();
                loc_3 += 1;
                loc_3 = (arg0 << 0x10) | var_s1 | 0x01000000;
                func_00350968(loc_3);
                func_003506E0(M2C_FIELD(var_s0, s32 *, 0x14));
                func_003505E0();
            }
            var_s0 = (0x20) + var_s0;
        }
    }
}
