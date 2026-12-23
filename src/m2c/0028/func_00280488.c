#include "common.h"
#include "m2c_macros.h"

s32 func_0027FE68(s32, s32, s128);

void *func_00280488(void *arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0xC4) + (arg1 * 0x220);
    M2C_FIELD(temp_s0, void **, 0x170) = arg0;
    func_0027FE68((s32) temp_s0, 1, 0);
    return temp_s0;
}
