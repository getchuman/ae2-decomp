#include "gs_packet.h"

f32 func_001A2C40(f32);

/* Draw the fan from its center along a spiral, fading the last few vertices.
 * Register bindings and empty constraints match the scheduling of GS writes. */
GsEntry *func_001CCBB8(GsEntry *p, f32 end) {
    register s32 mid __asm__("$3");
    s32 z;
    register s32 reg __asm__("$4");
    f32 step;
    f32 finalAngle;
    f32 finalX;
    f32 finalRadius;
    f32 finalY;

    if (end <= 0.01f) {
        return p;
    }
    p->l[0] = 0x4D;
    p->l[1] = 0;
    p++;
    p->l[0] = 0x80000000U;
    p->l[1] = 1;
    p++;
    mid = -32768;
    reg = 13;
    __asm__("" : "+r"(reg));
    z = -1;
    p->h[0] = mid;
    p->h[1] = mid;
    p->w[1] = z;
    p->l[1] = reg;
    p++;

    step = 0.0f;
    if (step < end) {
        do {
            f32 angle;
            f32 x;
            f32 radius;
            f32 y;

            if (end - 0x1.333332p-4f < step) {
                p->l[0] = (u32)((end - step) * 127.0f * 0x1.aaaaacp+3f) << 24;
                p->l[1] = 1;
                p++;
            }
            angle = step * 0x1.1d0158p+4f;
            radius = step * 0x1.204188p+0f;
            x = func_001A2C40(angle) * 512.0f * radius;
            y = func_001A2C40(angle - 0x1.921fb4p+0f) * 448.0f * radius;
            p->h[0] = (u32)((x + 2048.0f) * 16.0f);
            p->h[1] = (u32)((y + 2048.0f) * 16.0f);
            p->w[1] = -1;
            p->l[1] = 5;
            p++;
            step += 0.01f;
        } while (step < end);
    }

    p->l[0] = 0;
    p->l[1] = 1;
    p++;
    finalAngle = end * 0x1.1d0158p+4f;
    finalRadius = end * 0x1.204188p+0f;
    finalX = func_001A2C40(finalAngle) * 512.0f * finalRadius;
    finalY = func_001A2C40(finalAngle - 0x1.921fb4p+0f) * 448.0f * finalRadius;
    {
        register u32 pos __asm__("$3") = (u32)((finalX + 2048.0f) * 16.0f);
        p->h[0] = pos;
        pos = (u32)((finalY + 2048.0f) * 16.0f);
        p->h[1] = pos;
    }
    {
        register s32 val __asm__("$2") = -1;
        p->w[1] = val;
        val = 5;
        __asm__("" : "+r"(val));
        p->l[1] = val;
    }
    return p + 1;
}
