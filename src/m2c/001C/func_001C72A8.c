#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00188C88();
M2C_UNK func_00189748();
M2C_UNK func_001A3BC0();
M2C_UNK func_001B8BA8();
M2C_UNK func_0039CB40();
M2C_UNK func_0039CB60();
extern s32 D_0053479C;
extern s32 D_005364C8;
typedef struct { s128 f0; s128 f10; s32 f20; s32 f24; u8 p0[0x4]; s32 f2C; } T0054DB00;
extern T0054DB00 D_0054DB00;

s32 func_001C72A8(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0054DB00.f24 == 0) {
        return var_v0;
    }
    func_0039CB60(D_005364C8);
    if (D_0054DB00.f24 == 1) {
        do {
            func_00188C88();
        } while (D_0054DB00.f24 == 1);
    }
    func_001B8BA8();
    D_0054DB00.f20 = -1;
    D_0054DB00.f0 = 0;
    D_0054DB00.f10 = 0;
    D_0054DB00.f24 = 0;
    if (D_0054DB00.f2C != 0) {
        func_001A3BC0(D_0054DB00.f2C, D_0053479C);
        D_0054DB00.f2C = 0;
    }
    func_00189748();
    func_0039CB40(D_005364C8);
    return 1;
}
