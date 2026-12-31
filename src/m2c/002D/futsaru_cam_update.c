#include "common.h"
#include "m2c_macros.h"

s32 func_001DA978(s32);
s128 func_002D7CC0(s32, s32);
void func_002D8230(s64, s32);
s32 func_002D8640(void);
s32 func_0031EE88(void);
s32 stage_object_update(s32, s32, s32, s32);
extern s32 D_003B2104[];
extern s32 D_005366EC;
extern s128 D_005E09F0[];

s128 futsaru_cam_update(s32 arg0, s32 arg1, s128 unused) {
    s32 value2;
    void *base_D_003B2104 = D_003B2104;
    s32 value1;
    s32 base_D_005E09F0;
    s128 *var_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    void *temp_a1;

    var_s1 = arg1;
    var_s2 = arg0;
    if ((*(s32 *)base_D_003B2104) == 0) {
        value2 = func_0031EE88();
        if (value2 == 0) {
            temp_v1 = M2C_FIELD(var_s1, s32 *, 0x420);
            switch (temp_v1) {
            case 1:
                temp_v0 = func_002D8640();
                if (temp_v0 != 0) {
                    temp_a1 = M2C_FIELD(temp_v0, void **, 4);
                    if (D_005366EC != M2C_FIELD(temp_a1, s32 *, 0x3E4)) {
                        func_002D8230(M2C_FIELD(temp_v0, s32 *, 0), (s32) temp_a1);
                    }
                }
                M2C_FIELD(var_s1, s32 *, 0x420) = 2;
                /* fallthrough */
            case 2:
                if (D_005366EC == M2C_FIELD(var_s1, s32 *, 0x3E4)) {
                    base_D_005E09F0 = D_005E09F0;
                    var_s0 = base_D_005E09F0;
                    var_s0 = base_D_005E09F0;
                    value1 = func_001DA978(var_s2);
                    (*(s128 *)base_D_005E09F0) = *(s128 *)value1;
                    func_002D7CC0(var_s2, var_s1);
                }
                break;
            }
        }
    }
    stage_object_update(var_s2, var_s1, 0, 0);
    return 0;
}
