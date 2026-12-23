#include "common.h"
#include "m2c_macros.h"

void func_00383398(s32, s32);

void func_00383488(s32 arg0, s32 arg1) {
    u32 temp_v1;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(arg1, u32 *, 0);
    switch (temp_v1) {
    case 0:
    case 3:
        temp_a1 = M2C_FIELD(arg1, void **, 4);
        if (M2C_FIELD(temp_a1, s32 *, 0x18) == 0) {
            M2C_FIELD(temp_a1, s32 *, 0x18) = 1;
            return;
        }
        return;
    case 6:
        func_00383398(arg0, M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0));
        return;
    case 5:
        func_00383398(arg0, (s32) M2C_FIELD(arg1, void **, 4));
        return;
    case 4:
        temp_v0 = M2C_FIELD(arg1, void **, 4);
        temp_v1_2 = M2C_FIELD(temp_v0, void **, 0x14);
        if (temp_v1_2 == temp_v0) {
            M2C_FIELD(temp_v1_2, void **, 0x14) = (void *) *(void * *)arg0;
            *(s32 *)arg0 = (void *) M2C_FIELD(arg1, void **, 4);
        default:
        }
        break;
    }
}
