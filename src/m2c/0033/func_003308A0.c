#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_0026CD08(s32);
void func_00332608(s32);
extern s32 D_0053479C;
extern void *D_00535EC0;
extern M2C_UNK D_005E0E50[];

void func_003308A0(void) {
    func_0026CD08((s32) D_005E0E50);
    if (D_00535EC0 != 0) {
        if (M2C_FIELD(D_00535EC0, s32 *, 0x20) & 1) func_00332608((s32) D_00535EC0);
        func_001A3BC0((s32) D_00535EC0, D_0053479C);
        D_00535EC0 = 0;
    }
}
