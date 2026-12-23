#include "common.h"
#include "m2c_macros.h"

void func_003930B8(s32, ...);
s32 func_0039FAE0();
extern M2C_UNK D_00529D38[];
extern M2C_UNK D_0060E380[];
extern M2C_UNK D_0060E400[];
extern s32 D_0060F940[];

s32 func_00377EA0(void) {
    if (func_0039FAE0((s32) (void *)D_0060E380, 0x35, 0, (s32) (void *)D_0060E400, 0x30, (s32) (void *)D_0060F940, 4, 0,0) != 0) {
        func_003930B8((s32) (void *)D_00529D38);
        return -1;
    }
    return D_0060F940[0];
}
