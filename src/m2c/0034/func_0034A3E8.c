#include "common.h"
#include "m2c_macros.h"

s32 func_001C8D40(s32);
void func_00366280(void);
void func_00366588(s32);
void func_00366678(void);
extern M2C_UNK D_003DD2A0[];

void func_0034A3E8(void) {
    func_001C8D40(0x10001);
    func_00366678();
    func_00366280();
    func_00366588((s32) (void *)D_003DD2A0);
}
