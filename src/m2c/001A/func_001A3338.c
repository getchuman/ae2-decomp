#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
extern s32 D_00534794;
extern void *D_00534798;
extern u32 D_005347A0;
extern s32 D_005347A8;

void *func_001A3338(s32 arg0) {
    s32 value2;
    void *temp_v0;
    void *temp_a1;
    void *value1;
    void *temp_v1;

    if (arg0 == 0) {
        goto block_12;
    } else {
        value1 = M2C_FIELD(arg0, void **, 0);
        temp_v1 = (value1);
        if (NULL == temp_v1) {
            goto block_3;
        } else {
            temp_a1 = M2C_FIELD(arg0, void **, 4);
            goto block_6;
        }
    }
block_3:
    value2 = M2C_FIELD(arg0, void **, 4);
    temp_v0 = value2;
    D_00534798 = temp_v0;
    M2C_FIELD(temp_v0, void **, 0) = NULL;
    goto block_11;
block_6:
    if (temp_a1 == NULL) {
        goto block_8;
    } else {
        M2C_FIELD(temp_v1, void **, 4) = temp_a1;
        goto block_10;
    }
block_8:
    M2C_FIELD(temp_v1, void **, 4) = NULL;
    goto block_11;
block_10:
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0) = (void *) M2C_FIELD(arg0, void **, 0);
block_11:
    func_001A3BC0(arg0, D_00534794);
    D_005347A0 -= 1;
    D_005347A8 = 1;
block_12:
    return;
}
