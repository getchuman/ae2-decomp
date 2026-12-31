#include "common.h"

typedef union {
    struct {
        u64 dx:12, dy:11, other:41;
    } f;
    u64 value;
    u32 low;
} Display;

typedef struct {
    u64 pmode, smode, buffer1, buffer2;
    Display display1, display2;
    u64 color;
} GsMode;

extern s32 D_0053473C, D_00534740, D_00534744;

void gs_set_display(GsMode *src) {
    GsMode tmp;

    tmp.display1.value = src->display1.value;
    tmp.pmode = src->pmode;
    tmp.smode = src->smode;
    tmp.buffer1 = src->buffer1;
    tmp.color = src->color;
    tmp.buffer2 = src->buffer1;

    tmp.display1.f.dx = (tmp.display1.low & 0xFFF) + D_0053473C;
    tmp.display1.f.dy = ((s32)((s64)tmp.display1.value >> 12) & 0x7FF) + D_00534740;
    tmp.display2.value = tmp.display1.value;
    if (D_00534744 & 1) {
        tmp.display2.f.dx = (tmp.display2.low & 0xFFF) + 3;
        tmp.display2.f.dy = ((s32)((s64)tmp.display2.value >> 12) & 0x7FF) + 1;
    }

    *(volatile u64 *)0x12000000 = tmp.pmode;
    *(volatile u64 *)0x12000020 = tmp.smode;
    *(volatile u64 *)0x12000090 = tmp.buffer1;
    *(volatile u64 *)0x120000A0 = tmp.display1.value;
    *(volatile u64 *)0x12000070 = tmp.buffer2;
    *(volatile u64 *)0x12000080 = tmp.display2.value;
    *(volatile u64 *)0x120000E0 = tmp.color;
}
