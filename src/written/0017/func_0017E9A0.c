#include "common.h"

s32 func_001DB958(s128);
void func_001DBA58(s32, s32, u64);

s32 func_0017E9A0(s128 arg0, s32 arg1) {
    s32 id = func_001DB958(arg0);

    if (id == 0) {
        return id;
    } else {
        func_001DBA58(id, 0x80, ((u64)(u32)arg1 << 32) | (u32)id);
    }
    return id;
}
