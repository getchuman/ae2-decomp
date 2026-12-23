#include "common.h"
#include "m2c_macros.h"

void func_0018A4D0(s32);
s32 func_00192708(void);
void func_001A3BC0(s32, s32);
extern s32 D_0053643C;
typedef struct { u8 p0[0xC]; s32 fC; } T0053EE00;
extern T0053EE00 D_0053EE00;

void func_001B3370(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *temp_v0_2;
    for (var_s1 = 0; var_s1 < D_0053EE00.fC; var_s1++) {
        temp_v0_2 = (var_s1 * 0x50) + (D_0053643C);
        func_0018A4D0(M2C_FIELD(temp_v0_2, s32 *, 0x3C));
    }
block_3:
    func_001A3BC0(D_0053643C, func_00192708());
    D_0053643C = 0;
    return;
}
