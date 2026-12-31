#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "version.h"

void memory_clear(s32, s32);
s32 win_memory_checked(s32, s32, s32, s32);
s32 WinAllocLocalMem(s32, s32, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
s32 WinProcDef(s32, s128, s32, s128);
void timer_window_create(s32, Handle);
void timer_window_destroy(s32);
void timer_window_update(s32);
extern M2C_UNK D_004CBA10[];
extern M2C_UNK D_0051D640[];
extern M2C_UNK D_0051D650[];

void WinProcTimer(HandleWide arg0, s128 arg1, s32 arg2, s128 arg3) {
    u8 sp[0x10] __attribute__((aligned(8)));
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_v0_3;

    temp_v0 = win_message_id((s32) &arg0, (s32) (void *)D_004CBA10, arg1, arg2, 3);
    switch (temp_v0) {
    case 2:
        WinAllocLocalMem((s32) (sp + 0x0), (s32) &arg0, 0x310);
        temp_v0_2 = win_memory_checked((s32) (sp + 0x0), (s32) (void *)D_0051D640, BY_VERSION(0x1F3, 0x1EB), (s32) (void *)D_0051D650);
        memory_clear(temp_v0_2, 0x310);
        timer_window_create(temp_v0_2, *(Handle *) &arg0);
        break;
    case 0:
        temp_v0_3 = WinGetLocalMem((s32) &arg0);
        M2C_FIELD(temp_v0_3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v0_3, s32 *, 0x10) + 1);
        timer_window_update((s32) temp_v0_3);
        break;
    case 1:
        timer_window_destroy(WinGetLocalMem((s32) &arg0));
        break;
    }
    WinProcDef((s32) &arg0, arg1, arg2, arg3);
}
