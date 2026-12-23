#include "common.h"
#include "m2c_macros.h"

void func_0038B820(s32, s32, s32, s32, s32);
void func_0038BA08(s32, s32, s32);

void func_0038B940(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == M2C_FIELD(arg0, s32 *, 0x14)) {
        func_0038BA08((s32) arg0, (s32) (arg0 + 0x18), arg1);
        return;
    }
    func_0038B820((s32) arg0, arg1, arg2, 0, 0);
}
