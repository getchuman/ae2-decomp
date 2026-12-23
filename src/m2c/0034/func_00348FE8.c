#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00348C88();
extern s32 D_003B2110[];
extern s32 D_0053672C;

void func_00348FE8(void *arg0) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s1;
    void *temp_v1;

    temp_v1 = D_0053672C + (M2C_FIELD(arg0, s32 *, 0x44) * 0xC00);
    if (D_003B2110[0] == 0) {
        temp_a1 = M2C_FIELD(temp_v1, s32 *, 0x2C);
        if (temp_a1 != 0) {
            temp_v1_2 = M2C_FIELD(temp_v1, s32 *, 0x28);
            if (temp_v1_2 > 0) {
                var_s1 = temp_a1;
                var_s0 = temp_v1_2;
                do {
                    temp_a1_2 = var_s1;
                    var_s0 -= 1;
                    var_s1 += 0x80;
                    func_00348C88(M2C_FIELD(arg0, s32 *, 0x40), temp_a1_2, M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s64 *, 0x58));
                } while (var_s0 != 0);
            }
        }
    }
}
