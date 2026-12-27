#include "ipu_stream.h"

s32 DIntr(void);
s32 EIntr(void);

extern u8 D_003DF5C0[];
u32 func_001AA578(void *);
s32 func_001AA5B8(void *);
void func_001AA508(void *);
s32 sceIpuSync(s32, s32);

s32 func_001A8458(Stream *s) {
    if (!s->ready) {
        return 0;
    }
    switch (s->state) {
    case 1:
    case 2:
        break;
    default:
        return 0;
    }
    if (*(volatile u32 *)0x1000B000 & 0x100) {
        return 0;
    }
    if (s->phase == 1) {
        u32 src = func_001AA578(D_003DF5C0);

        if (src) {
            s32 size = func_001AA5B8(D_003DF5C0);

            src = src << 4 >> 4;
            DIntr();
            *(volatile u32 *)0x1000B010 = src;
            *(volatile u32 *)0x1000B020 = size / 16;
            *(volatile u32 *)0x1000B000 = 0x100;
            EIntr();
            s->phase = 2;
        }
    } else if (s->phase == 2) {
        if (!sceIpuSync(1, 0)) {
            *(volatile u32 *)0x10002000 = 0x40000020;
            sceIpuSync(0, 0);
            func_001AA508(D_003DF5C0);
            s->phase = 0;
            s->frame++;
            if (s->frame == s->length - 1) {
                s->state = 4;
            }
        }
    }
    return 1;
}
