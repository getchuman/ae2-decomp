#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0018EE60();
M2C_UNK func_00198358();
M2C_UNK func_00198380();
M2C_UNK func_001B5A28(s32);
M2C_UNK func_001B65E8(s32);
void func_001B9628(s32);
M2C_UNK func_00344C08();
M2C_UNK func_0034C1A8();
typedef struct { u8 p0[0x78]; s32 f78; s32 f7C; u8 p1[0x40]; s32 fC0; } T003B20A0;
extern T003B20A0 D_003B20A0;

void func_001B5A78(s32 arg0) {
    func_00198380();
    func_0034C1A8();
    func_00344C08();
    func_001B5A28(arg0);
    if (arg0 & 0x80000) {
        func_001B5A28(D_003B20A0.f7C | 0x80000);
    }
    if (arg0 & 0x40000) {
        func_001B5A28(D_003B20A0.f78 | 0x40000);
    }
    if (arg0 & 0x100000) {
        func_001B5A28(0x100000);
    }
    func_0018EE60();
    func_00198358();
    func_001B9628(0);
    if (D_003B20A0.fC0 != 0) {
        func_001B65E8(D_003B20A0.fC0);
        D_003B20A0.fC0 = 0;
    }
}
