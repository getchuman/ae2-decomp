#include "common.h"
#include "m2c_macros.h"

s32 func_003A54C8(s32);
s32 func_003A5500(s32);
void func_003A5550(s32, s32);
extern M2C_UNK D_004E5398[];

s32 func_003A5510(void) {
    func_003A5550(M2C_FIELD((void *)D_004E5398, s32 *, 0), M2C_FIELD((void *)D_004E5398, s32 *, 4));
    return func_003A5500((s32) func_003A54C8) - 0x20C;
}
