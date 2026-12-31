#include "common.h"
#include "m2c_macros.h"

s32 sceSifCallRpc();
extern M2C_UNK D_0053C2C0[];
extern M2C_UNK D_0053C300[];
extern M2C_UNK D_0053C500[];

s32 func_001A1EB0(void) {
    if (sceSifCallRpc((s32) (void *)D_0053C2C0, 2, 2, (s32) (void *)D_0053C300, 0, (s32) (void *)D_0053C500, 0x40, 0,0) == 0) {
        return *(s32 *)(((u32) ((s32) (void *)D_0053C500 * 0x10) >> 4) | 0x20000000);
    }
    return 0;
}
