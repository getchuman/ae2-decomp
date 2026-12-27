#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001AD330(s32, s128, s32, s32);
s32 func_001DA788(void);
void func_001DA7B0(s32);
s32 func_001DA840(s128);
void func_001DABA8(s32);

s128 func_001DAAA0(s128 arg0, s128 arg1, s128 arg2, s32 arg3, s128 arg4) {
    s32 receiver;
    s32 object;
    s32 handle;

    object = func_001DA788();
    receiver = object + 0x20;
    func_001AD330(receiver, arg0, 0, (s32) func_001DABA8);
    M2C_FIELD(object, s128 *, 0x30) = arg1;
    M2C_FIELD(object, s128 *, 0x40) = arg2;
    M2C_FIELD(object, s32 *, 0x54) = object;
    M2C_FIELD(object, s128 *, 0x80) = (s128) 0;
    M2C_FIELD(object, s32 *, 0x5C) = 1;
    M2C_FIELD(object, s32 *, 0x70) = 0;
    M2C_FIELD(object, s32 *, 0x74) = 0;
    M2C_FIELD(object, s128 *, 0x10) = arg4;
    handle = func_001DA840(arg4);
    M2C_FIELD(object, s32 *, 0x94) = 1;
    M2C_FIELD(object, s32 *, 0x90) = handle;
    if (vec_is_nonzero(M2C_FIELD(receiver, s128 (**)(s32, s32, s128), 0x38)(receiver, 1, 0))) {
        func_001DA7B0(object);
        return 0;
    }
    return vec_with_word_x(0, object);
}
