#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
M2C_UNK func_0039CB30();
extern s32 D_00534818;
extern s32 D_0053481C;
extern s32 D_005363C8;

void func_001A4528(void) {
    func_001A3BC0(D_0053481C, D_005363C8);
    D_0053481C = 0;
    func_0039CB30(D_00534818);
    D_00534818 = -1;
}
