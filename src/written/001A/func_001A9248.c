#include "common.h"
#include "m2c_macros.h"

extern s32 D_005347FC;
void func_001A54F0(void);
void *func_00392EC4(void *, s32, u32);
u8 *func_001A44C8(void);
void func_001A98C8(void *);

s32 func_001A9248(void) {
    u32 packet[4] __attribute__((aligned(16)));

    func_001A54F0();
    if (D_005347FC) {
        func_00392EC4(packet, 0, sizeof(packet));
        packet[0] = 0xB7010000;
        *(volatile u32 *)0x1000B400 = 0;
        *(volatile u32 *)0x1000B410 = (u32)packet;
        *(volatile u32 *)0x1000B420 = 1;
        M2C_SYNC();
        *(volatile u32 *)0x1000B400 = 0x100;
    } else {
        func_001A98C8(func_001A44C8() + 0x48);
    }
    return 1;
}
