#include "common.h"
#include "m2c_macros.h"

s32 func_003480D0();
M2C_UNK func_00349A28();
extern s32 D_0053672C;

void func_00347E68(s32 arg0) {
    func_00349A28(D_0053672C + (func_003480D0(arg0) * 0xC00) + 0x70);
}
