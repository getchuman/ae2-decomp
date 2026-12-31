#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
Handle WinCreate(s32, s128, s128);
void WinSetRegularDrawKick(Handle *, s32, s128);
void WinSetGroupName(Handle *, s128);
s32 WinGetLocalMem(Handle *);
Handle func_0024A150(void);
void WinProcMemSeq_m_card(void);
extern s32 D_00535318;
extern s8 D_003B2174[];
extern Handle D_00516510;
extern Handle D_00516520;
extern s128 D_00516530[];
static inline Handle make(s32 f, Handle x, Handle y) {
    return WinCreate(f, *(s128 *) &x, *(s128 *) &y);
}

Handle func_00221158(s32 arg1) {
    if (D_00535318 == 0) {
        Handle h = make((s32) WinProcMemSeq_m_card, D_00516510, D_00516520);
        WinSetRegularDrawKick(&h, 0, 0);
        WinSetGroupName(&h, D_00516530[0]);
        M2C_FIELD(WinGetLocalMem(&h), s32 *, 0xC) = arg1;
        if (arg1 == 0x1111) {
            D_003B2174[0] = 1;
        }
        return h;
    }
    return func_0024A150();
}
