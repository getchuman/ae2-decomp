#include "common.h"
#include "m2c_macros.h"

void func_00383530(s32);
void func_003836F8(s32);
void func_00383B20(s32);
void func_00383B80(s32, s32);
void func_00383CF0(s32, s32);
extern M2C_UNK D_005360A0;

void func_00383D48(s32 arg0) {
    func_00383530(arg0);
    func_003836F8(arg0);
    func_00383CF0(arg0, 0);
    func_00383B20(arg0);
    M2C_FIELD(arg0, s64 *, 0x60) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) * 2);
    func_00383B80(arg0, (s32) &D_005360A0);
}
