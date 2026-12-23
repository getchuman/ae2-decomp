#include "common.h"
#include "m2c_macros.h"

s32 func_00111F28(s32);
s32 func_00111FC0(s32, s32);
void func_00112310(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6630[];

void func_00112338(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E6630, 0, (s32) func_00111F28, (s32) func_00111FC0, (s32) func_00112310);
}
