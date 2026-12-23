#include "common.h"

s32 func_001DA8B8(s32);
void func_001DA8C0(s32, s32);

void func_001EA378(s32 arg0) {
    func_001DA8C0(arg0, func_001DA8B8(arg0) & ~0x20);
}
