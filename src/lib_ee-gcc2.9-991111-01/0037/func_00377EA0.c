#include "common.h"
#include "m2c_macros.h"

void printf(s32, ...);
s32 sceSifCallRpc();
extern M2C_UNK D_00529D38[];
extern M2C_UNK D_0060E380[];
extern M2C_UNK D_0060E400[];
extern s32 D_0060F940[];

s32 func_00377EA0(void) {
    if (sceSifCallRpc((s32) (void *)D_0060E380, 0x35, 0, (s32) (void *)D_0060E400, 0x30, (s32) (void *)D_0060F940, 4, 0,0) != 0) {
        printf((s32) (void *)D_00529D38);
        return -1;
    }
    return D_0060F940[0];
}
