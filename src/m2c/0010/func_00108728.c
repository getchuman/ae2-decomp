#include "common.h"
#include "m2c_macros.h"

s32 func_00108390(s32);
s32 func_001083C0(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534040[];

void func_00108728(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00534040, 0, (s32) func_00108390, (s32) func_001083C0, 0);
}
