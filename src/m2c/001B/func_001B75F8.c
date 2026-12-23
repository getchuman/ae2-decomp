#include "common.h"
#include "m2c_macros.h"

void func_001B7598(s32);
extern M2C_UNK D_003EA600[];

void func_001B75F8(s32 arg0) {
    func_001B7598((s32) ((void *)D_003EA600 + (arg0 * 0x350)));
}
