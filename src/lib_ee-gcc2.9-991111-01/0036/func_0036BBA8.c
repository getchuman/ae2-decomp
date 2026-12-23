#include "common.h"
#include "m2c_macros.h"

s32 func_0039FAE0();
extern M2C_UNK D_0060D988[];
extern s32 D_0060DA00[];

s32 func_0036BBA8(void) {
    func_0039FAE0((s32) (void *)D_0060D988, 0x80000963, 0, (s32) (void *)D_0060DA00, 0x400, (s32) (void *)D_0060DA00, 0x400, 0,0);
    return D_0060DA00[0];
}
