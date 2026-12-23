#include "common.h"
#include "m2c_macros.h"

s32 func_001FEEA8();
extern void *D_005365C4;

void func_001FEF50(void *arg0) {
    M2C_UNK (*temp_v0)(void *);
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x104);
    if (func_001FEEA8(temp_s0) != 0) {
        func_001FEF50(temp_s0);
    }
    temp_v0 = M2C_FIELD(temp_s0, M2C_UNK (**)(void *), 0x114);
    if (temp_v0 != NULL) {
        temp_v0(temp_s0);
    }
    M2C_FIELD(temp_s0, void **, 0x138) = (void *) D_005365C4;
    D_005365C4 = temp_s0;
    M2C_FIELD(arg0, void **, 0x104) = NULL;
}
