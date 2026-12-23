#include "common.h"
#include "m2c_macros.h"

s32 func_00111520(s32);
s32 func_001118A0(s32, s32);
void func_00111C48(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6600[];

void func_00111E50(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E6600, 0, (s32) func_00111520, (s32) func_001118A0, (s32) func_00111C48);
}
