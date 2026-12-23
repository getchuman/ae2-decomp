#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001D3BF0();
M2C_UNK func_00266760(s32);
M2C_UNK func_00267360();
M2C_UNK func_00267E00(s32);
M2C_UNK func_0026F598(s32);

void func_00266698(void *arg0) {
    func_00267360(arg0 + 0x90);
    func_00266760(arg0 + 0x130);
    func_00267E00(arg0 + 0x1E0);
    func_0026F598(M2C_FIELD(arg0, s32 *, 0x14));
    func_0026F598(M2C_FIELD(arg0, s32 *, 0x18));
    func_001D3BF0();
}
