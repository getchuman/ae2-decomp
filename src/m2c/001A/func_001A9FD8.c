#include "common.h"
#include "m2c_macros.h"

void *func_0039CB40(s32);
void func_0039CB60(s32);

void func_001A9FD8(void *arg0) {
    func_0039CB60(M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x14) + 0x7FF) / 0x800 * 0x800;
    func_0039CB40(M2C_FIELD(arg0, s32 *, 0x40));
}
