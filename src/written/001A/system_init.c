#include "common.h"
#include "game.h"

extern s32 D_003B2180[];
s32 GetThreadId(void);
void heaps_init(void);
s32 vblank_handler(s32);
s32 AddIntcHandler(s32, s32 (*)(s32), s32);
s32 EnableIntc(s32);

void system_init(void) {
    D_003B20A0.thread = GetThreadId();
    heaps_init();
    D_003B2180[3] = AddIntcHandler(3, vblank_handler, 0);
    D_003B2180[2] = AddIntcHandler(2, vblank_handler, 0);
    D_003B20A0.unk0 = 0;
    EnableIntc(3);
    EnableIntc(2);
    *(volatile u32 *)0x10000810 = 0x83;
    *(volatile u32 *)0x10000800 = 0;
}
