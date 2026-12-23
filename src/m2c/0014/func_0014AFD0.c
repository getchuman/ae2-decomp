#include "common.h"
#include "m2c_macros.h"

void func_0017CA68(s32, s32);
void func_001BCB50(void);

void func_0014AFD0(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
        func_001BCB50();
        func_0017CA68(arg1 + 4, 0xB);
        return;
    }
    func_0017CA68(arg1 + 4, 0xC);
}
