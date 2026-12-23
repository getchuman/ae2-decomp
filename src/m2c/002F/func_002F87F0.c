#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00193DB0();
M2C_UNK func_001983A8();
M2C_UNK func_001984E8();
M2C_UNK func_001B9638();
M2C_UNK func_001B97B8();
M2C_UNK func_001B9908();
void func_001C4D20();
M2C_UNK func_001C4DB8();
M2C_UNK func_001DAEA0();
M2C_UNK func_001DAF68();
M2C_UNK func_001DAFF8(s32, s32);
M2C_UNK func_001DB098(s32, s32);
M2C_UNK func_00271280();
M2C_UNK func_0027A148();
M2C_UNK func_002F8B28();
M2C_UNK func_00345E80();
M2C_UNK func_003489A8();
M2C_UNK func_00353398(s32);
typedef struct { u8 p0[0x64]; s32 f64; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s32 D_00535A84;

void func_002F87F0(void) {
    if (D_00535A84 != 0) {
        D_00535A84 = 0;
    } else {
        func_001C4D20();
        if (D_003B20A0.f64 == 0) {
            func_001DAEA0(0, 0);
        }
        func_0027A148(5);
    }
    func_001DAF68();
    func_00271280();
    func_002F8B28();
    func_001DB098(0, 0);
    if (D_003B20A0.f64 == 0) {
        func_001DAFF8(0, 0);
    }
    func_001C4DB8();
    func_0027A148(4);
    func_001B9638();
    func_003489A8();
    func_00353398(0);
    func_001983A8();
    func_00345E80(6);
    func_001B97B8();
    func_001B9908();
    func_00353398(1);
    func_001984E8();
    func_00193DB0();
}
