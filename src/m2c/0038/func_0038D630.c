#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00383EA0();
s64 func_0038D5B0();

void func_0038D630(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) > 0) {
        M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) - ((u64) (func_0038D5B0(arg1) << 0x20) >> 0x20));
    }
    func_00383EA0(arg0, M2C_FIELD(arg1, void **, 0x18), 0);
    func_00383EA0(arg0, M2C_FIELD(arg1, void **, 0x38), 0);
    func_00383EA0(arg0, M2C_FIELD(arg1, void **, 8), 0);
    func_00383EA0(arg0, M2C_FIELD(arg1, void **, 0), 0);
    func_00383EA0(arg0, M2C_FIELD(arg1, void **, 0x10), 0);
    func_00383EA0(arg0, M2C_FIELD(arg1, void **, 0x2C), 0);
    func_00383EA0(arg0, arg1, 0);
}
