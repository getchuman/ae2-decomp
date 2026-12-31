#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void *func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516B00[];

void func_00222BC8(s32 arg0, u16 arg1) {
    s32 value1;
    void *base_D_00516B00 = D_00516B00;
    value1 = func_00221FE8(arg0, (s32) base_D_00516B00, BY_VERSION(0x370, 0x36D));
    M2C_FIELD(value1, s16 *, 0x3C0) = (0xFFFF & arg1);
}
