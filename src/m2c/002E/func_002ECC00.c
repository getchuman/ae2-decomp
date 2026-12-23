#include "common.h"
#include "m2c_macros.h"

void func_002ED350(s32, s32, f32);

void func_002ECC00(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x424) = (s32) M2C_FIELD(arg1, s32 *, 0x420);
    M2C_FIELD(arg1, s32 *, 0x450) = -1;
    M2C_FIELD(arg1, f32 *, 0x438) = (f32) M2C_FIELD(arg1, f32 *, 0x43C);
    M2C_FIELD(arg1, s32 *, 0x46C) = 0;
    func_002ED350(arg0, (s32) arg1, M2C_FIELD(arg1, f32 *, 0x434));
}
