#include "common.h"

typedef struct {
    u64 pmode, smode, buffer1, buffer2;
    u64 display1, display2;
    u64 color;
} GsMode;

typedef struct {
    s16 interlace, standard, frame;
} Crt;

s32 func_0036A2E8(void);

void func_001A0830(GsMode *mode, s32 base, s32 format, s32 width, s32 height, s32 x, s32 y) {
    /* Matching devices: keep the CRT parameters and standard in the argument
     * registers and test the standard after writing the buffer configuration. */
    register Crt *crt __asm__("$5") = (Crt *)func_0036A2E8();
    u64 display;
    register s32 ntsc __asm__("$4");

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
    mode->buffer1 = base | (((u64)(format & 15) << 15) | ((u64)((width >> 6) & 63) << 9));

    ntsc = 2;
    __asm__ volatile("" : : "m"(mode->buffer1) : "$2", "memory");
    if (crt->standard == ntsc) {
        if (crt->frame == 1) {
            display = ((u64)((width + 2559) / width - 1) << 23) |
                      (((u64)(x * (2560 / width)) + 652) & 0xFFF) |
                      ((u64)((y + 50) & 0xFFF) << 12) |
                      ((u64)(height * 2 - 1) << 44) |
                      (2559ULL << 32);
            /* Keep this mode calculation separate from the PAL path. */
            __asm__ volatile("" : : "r"(display));
        } else {
            display = (((u64)((width + 2559) / width - 1) << 23) |
                      (((u64)(x * (2560 / width)) + 652) & 0xFFF)) |
                      (((u64)((y + 50) & 0xFFF) << 12) |
                      ((u64)(height - 1) << 44)) |
                      (2559ULL << 32);
        }
    } else if (crt->standard == 3) {
        if (crt->frame == 1) {
            display = ((u64)((width + 2559) / width - 1) << 23) |
                      (((u64)(x * (2560 / width)) + 684) & 0xFFF) |
                      ((u64)((y + 66) & 0xFFF) << 12) |
                      ((u64)(height * 2 - 1) << 44) |
                      (2559ULL << 32);
        } else {
            display = (((u64)((width + 2559) / width - 1) << 23) |
                      (((u64)(x * (2560 / width)) + 684) & 0xFFF)) |
                      (((u64)((y + 66) & 0xFFF) << 12) |
                      ((u64)(height - 1) << 44)) |
                      (2559ULL << 32);
        }
    } else {
        goto done;
    }
    {
        /* Matching device: keep the shared store in v1. */
        register u64 result __asm__("$3") = display;
        __asm__("" : "+r"(result));
        mode->display1 = result;
    }
done:
    mode->color = 0;
}
