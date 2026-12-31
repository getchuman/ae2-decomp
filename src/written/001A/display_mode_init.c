#include "common.h"

/* A display register: written whole here, the parts are a guess. The union makes the load of the standard wait for the store. */
typedef union {
    u64 value;
    u32 word[2];
} GsReg;

typedef struct {
    u64 pmode, smode;
    GsReg buffer1, buffer2;
    GsReg display1, display2;
    u64 color;
} GsMode;

typedef struct {
    s16 interlace, standard, frame;
} Crt;

s32 sceGsGetGParam(void);

void display_mode_init(GsMode *mode, s32 base, s32 format, s32 width, s32 height, s32 x, s32 y) {
    Crt *crt = (Crt *)sceGsGetGParam();

    mode->pmode = 0x8063;
    if (crt->interlace) {
        if (crt->frame) {
            mode->smode = 3;
        } else {
            mode->smode = 1;
        }
    } else {
        mode->smode = 2;
    }
    mode->buffer1.value = base | (((u64)(format & 15) << 15) | ((u64)((width >> 6) & 63) << 9));
    if (crt->standard == 2) {
        if (crt->frame == 1) {
            mode->display1.value = ((u64)((width + 2559) / width - 1) << 23) |
                    (((u64)(x * (2560 / width)) + 652) & 0xFFF) |
                    ((u64)((y + 50) & 0xFFF) << 12) |
                    ((u64)(height * 2 - 1) << 44) |
                    (2559ULL << 32);
        } else {
            mode->display1.value = (((u64)((width + 2559) / width - 1) << 23) |
                    (((u64)(x * (2560 / width)) + 652) & 0xFFF)) |
                    (((u64)((y + 50) & 0xFFF) << 12) |
                    ((u64)(height - 1) << 44)) |
                    (2559ULL << 32);
        }
    }
#ifndef VERSION_SCPS_15025
    else if (crt->standard == 3) {
        if (crt->frame == 1) {
            mode->display1.value = ((u64)((width + 2559) / width - 1) << 23) |
                    (((u64)(x * (2560 / width)) + 684) & 0xFFF) |
                    ((u64)((y + 66) & 0xFFF) << 12) |
                    ((u64)(height * 2 - 1) << 44) |
                    (2559ULL << 32);
        } else {
            mode->display1.value = (((u64)((width + 2559) / width - 1) << 23) |
                    (((u64)(x * (2560 / width)) + 684) & 0xFFF)) |
                    (((u64)((y + 66) & 0xFFF) << 12) |
                    ((u64)(height - 1) << 44)) |
                    (2559ULL << 32);
        }
    }
#endif
    mode->color = 0;
}
