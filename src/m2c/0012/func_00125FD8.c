#include "common.h"
#include "m2c_macros.h"

s32 func_00124DE0(s32, s32, s32, s32, s32);
s32 func_00124E78(s32);
extern M2C_UNK D_00534208[];
extern M2C_UNK D_00534210[];

void func_00125FD8(s32 arg0, s32 arg1) {
    func_00124E78(func_00124DE0(arg0, (s32) (void *)D_00534208, (s32) (void *)D_00534210, arg1, 0x2F));
}
