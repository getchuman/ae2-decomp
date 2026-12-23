#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00198118();
M2C_UNK func_00198140();
M2C_UNK func_0019A748();
M2C_UNK func_00243368();
M2C_UNK func_002463F8();
M2C_UNK func_002467C8();
M2C_UNK func_002C3A20();
M2C_UNK func_002C3A38();
M2C_UNK func_002C3A60();

void func_0032D830(s32 arg0) {
    if (arg0 == 0) {
        func_002C3A38(1);
        func_002467C8(1);
        func_0019A748(0);
        func_00198118();
        func_002C3A60(1);
        func_00243368(1);
        return;
    }
    func_002C3A20(0);
    func_002463F8();
    func_0019A748(1);
    func_00198140();
    func_002C3A60(0);
    func_00243368(0);
}
