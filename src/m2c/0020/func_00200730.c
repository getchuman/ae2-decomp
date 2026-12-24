#include "common.h"
#include "m2c_macros.h"

extern void *D_005365CC;
extern void *D_005365D4;
extern void *D_005365D8;

void func_00200730(s32 arg0) {
    s32 k_;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a1;
    void *var_v1;
    void *var_v1_2;
    u8 var_a1_2x;
    var_v1 = M2C_FIELD(arg0, void **, 0x24);
    var_a1 = D_005365CC;
    if (var_v1 != NULL) {
        do {
            temp_v0 = M2C_FIELD(var_v1, void **, 0x50);
            M2C_FIELD(var_v1, void **, 0x50) = var_a1;
            var_a1 = var_v1;
            var_v1 = temp_v0;
        } while (var_v1 != NULL);
        D_005365CC = var_a1;
    }
    if ((s32) D_005365D8 == arg0) {
        D_005365D8 = M2C_FIELD(arg0, void **, 0x28);
    } else {
        s32 k = (s32) D_005365D8;
        while (M2C_FIELD(k, s32 *, 0x28) != arg0) k = M2C_FIELD(k, s32 *, 0x28);
        M2C_FIELD(k, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x28);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) D_005365D4;
    D_005365D4 = (void *) arg0;
}
