#include "common.h"
#include "m2c_macros.h"
#include "globals/D_0054DB00.h"

M2C_UNK func_00188C88();
M2C_UNK func_00189748();
M2C_UNK func_001A3BC0();
M2C_UNK func_001B8BA8();
M2C_UNK func_0039CB40();
M2C_UNK func_0039CB60();
extern s32 D_0053479C;
extern s32 D_005364C8;

s32 func_001C72A8(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0054DB00.count == 0) {
        return var_v0;
    }
    func_0039CB60(D_005364C8);
    if (D_0054DB00.count == 1) {
        do {
            func_00188C88();
        } while (D_0054DB00.count == 1);
    }
    func_001B8BA8();
    D_0054DB00.index = -1;
    D_0054DB00.first = 0;
    D_0054DB00.second = 0;
    D_0054DB00.count = 0;
    if (D_0054DB00.state != 0) {
        func_001A3BC0(D_0054DB00.state, D_0053479C);
        D_0054DB00.state = 0;
    }
    func_00189748();
    func_0039CB40(D_005364C8);
    return 1;
}
