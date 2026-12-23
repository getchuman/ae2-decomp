#include "common.h"
#include "m2c_macros.h"

void func_0018EA20(void *);
s32 func_0018EBE0(void);
void func_00198140(void);
void func_0019A748(s32);
void func_002463F8(void);
s32 func_00270608(s32, s32, f32);
void func_002C3A20(s32);
void func_002C3A70(s32);
extern M2C_UNK D_003B20A0[];

s32 func_00136990(void) {
    void *base_D_003B20A0;
    base_D_003B20A0 = D_003B20A0;
    M2C_FIELD(base_D_003B20A0, s32 *, 0x64) = (s32) (M2C_FIELD(base_D_003B20A0, s32 *, 0x64) & ~8);
    if (func_0018EBE0() != 0xF) {
        func_002C3A20(0);
        func_0019A748(1);
    }
    if ((func_0018EBE0() == 0xD) || (func_0018EBE0() == 0xE) || (func_0018EBE0() == 0x11)) {
        func_00270608(-2, 0, 0.0f);
    }
    func_002C3A70(1);
    func_00198140();
    func_002463F8();
    func_0018EA20(-1);
    return 0;
}
