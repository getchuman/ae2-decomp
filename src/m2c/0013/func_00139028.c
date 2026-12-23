#include "common.h"

void func_00138358(s32, s32, s32);
s32 func_001DA910(s32, s32);

void func_00139028(s32 arg0, s32 arg1) {
    func_00138358(arg0 + 0x220, arg1, func_001DA910(*(s32 *)arg0, 0));
}
