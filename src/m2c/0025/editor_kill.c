#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinKill(s32);
extern M2C_UNK D_005D1410[];

void editor_kill(void) {
    if (window_exists((s32) (void *)D_005D1410) == 1) {
        WinKill((s32) (void *)D_005D1410);
    }
}
