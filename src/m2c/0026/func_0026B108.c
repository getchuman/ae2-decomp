#include "common.h"
#include "m2c_macros.h"

s32 func_0026AC68(s32, s32, s32, s32, s32, s32, ...);

s32 func_0026B108(s32 arg0, void *arg1) {
    func_0026AC68(arg0, M2C_FIELD(arg1, s32 *, 0), (s32) M2C_FIELD(arg1, u16 *, 4), (s32) M2C_FIELD(arg1, u16 *, 6), (s32) M2C_FIELD(arg1, u16 *, 8), (s32) M2C_FIELD(arg1, u16 *, 0xA));
    return arg0;
}
