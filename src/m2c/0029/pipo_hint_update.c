#include "common.h"

s32 func_001DA978(s32);
void func_001DBA58(s32, s32, u64);

s128 pipo_hint_update(s32 arg0, s32 *arg1, s128 unused) {
    func_001DBA58(arg1[0], 0x10, (u32) func_001DA978(arg0));
    func_001DBA58(arg1[1], 0x10, (u32) func_001DA978(arg0) | 0x100000000LL);
    return 0;
}
