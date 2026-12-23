#include "common.h"
#include "m2c_macros.h"

s32 func_001C8D40(s32);
s32 func_001C8DF8(s32);
void func_003665C8(s32);
extern M2C_UNK D_003DD2A0[];

void func_0035E338(s32 arg0) {
    func_001C8D40(0x10001);
    switch (arg0) {
    case 1:
        if (func_001C8DF8(0x110001) != 0) {
            func_003665C8((s32) (void *)D_003DD2A0);
            return;
        }
        return;
    case 2:
        if (func_001C8DF8(0x110004) != 0) {
            func_003665C8((s32) (void *)D_003DD2A0);
            return;
        }
        break;
    }
}
