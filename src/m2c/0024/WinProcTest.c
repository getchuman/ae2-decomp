#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

s32 win_memory_checked(s32, s32, s32, s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
extern s32 D_0048CFC0[];
extern s32 D_0051A830[];
extern s32 D_0051A840[];
extern s128 D_0051A870[];
extern s32 D_005355F0[];
void func_00194018(s128, f32, f32);
s32 WinKill(s32);

void WinProcTest(TYPE_BY_VERSION(HandleWide, Handle) a, s128 arg1, s32 arg2, s128 arg3) {
    s32 n = win_memory_checked((s32) &a, (s32) D_005355F0, BY_VERSION(0x19D, 0x17C), (s32) D_0051A830);

    switch (win_message_id((s32) &a, (s32) D_0048CFC0, arg1, arg2, 3)) {
    case 0:
        debug_printf((s32) D_0051A840, M2C_FIELD(n, s32 *, 0x40));
        func_00194018(D_0051A870[0], M2C_FIELD(n, f32 *, 0x90), M2C_FIELD(n, f32 *, 0x94));
#ifndef VERSION_SCPS_15025
        if (M2C_FIELD(n, s16 *, 0x170) != 0) {
            if (--M2C_FIELD(n, s16 *, 0x170) == 0) {
                WinKill((s32) &a);
            }
        }
#endif
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
