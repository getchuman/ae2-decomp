#include "common.h"
#include "m2c_macros.h"

s32 func_001A4350(s32);
s32 func_001A4370(s32);
s64 func_001A6930(s32);
s32 func_001A4330(void);
void func_001A76F8(void);
s32 func_001A42E0(s32);
s32 func_001A6970(void);
s32 func_001A6D18(void);
s32 func_001A4390(s32);
s32 func_001A43B0(s32);
s32 func_001A43D0(s32);
s32 func_001A43F0(s32);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
#include "gs_packet.h"
extern s32 D_003B2100[];

void func_001A7C40(void) {
    s32 w, h, sw, sh, x, y, pal;
    s64 lw, lh;
    GsEntry *p;
    w = func_001A4350(-1);
    h = func_001A4370(-1);
    lw = func_001A6930(w);
    lh = func_001A6930(h);
    if (func_001A4330() == 7) {
        if (!(D_003B2100[0] & 2)) {
            func_001A76F8();
        }
        return;
    }
    if (func_001A42E0(-1) == 2) {
        pal = func_001A6970();
    } else {
        pal = func_001A6D18();
    }
    if (pal == 0) {
        return;
    }
    sw = func_001A4390(-1);
    sh = func_001A43B0(-1);
    x = func_001A43D0(-1);
    y = func_001A43F0(-1);
    if (sw > 0x200) {
        sw = 0x200;
    }
    if (sh > 0x1C0) {
        sh = 0x1C0;
    }
    p = (GsEntry *) func_001C87E8(0x11);
    p->l[0] = 0x1000000000008009LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x116;
    p->l[1] = 0;
    p++;
    p->l[0] = (pal << 5) | ((((w + 0x3F) / 64) << 14) | ((s64) lw << 26)) | ((s64) lh << 30);
    p->l[1] = 6;
    p++;
    p->l[0] = 5;
    p->l[1] = 8;
    p++;
    p->l[0] = 0x44;
    p->l[1] = 0x42;
    p++;
    p->l[0] = 0x80008;
    p->l[1] = 3;
    p++;
    p->l[0] = 0x80808080u;
    p->f[1] = 1.0f;
    p->l[1] = 1;
    p++;
    p->l[0] = ((y + 0x720) << 20) | ((x + 0x700) << 4);
    p->l[1] = 5;
    p++;
    p->l[0] = ((h * 16 + 8) << 16) | (w * 16 + 8);
    p->l[1] = 3;
    p++;
    p->l[0] = 0xFFFFFFFF00000000LL | ((y + sh + 0x720) << 20) | ((x + sw) * 16 + 0x7000);
    p->l[1] = 5;
    p++;
    func_001C8658((s32) p, 1);
}
