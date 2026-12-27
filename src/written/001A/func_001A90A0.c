#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001A8ED8(s32, s32);
s32 func_001A9118(s32);
s32 func_001A9650(s32);
void func_001AA4E0(s32);
void func_0039CA40(void);

extern M2C_UNK D_003DF5C0[];

void func_001A90A0(s32 arg0) {
    /* Keep the base address live across calls, then poll the status word. */
    register s32 *addr __asm__("$16") = (s32 *) D_003DF5C0;
    func_001A9650(arg0 + 0x48);
    func_001AA4E0((s32)addr);
    func_001A9118(arg0);
    while (((volatile s32 *)addr)[3] != 0) {}
    func_001A8ED8(arg0, 3);
    func_0039CA40();
}
