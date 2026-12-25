#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "gs_packet.h"
typedef volatile s32 vs32;
s32 func_0036A3F8(s32, s32);
void func_0039CDA0(s32);
extern s32 D_00535F38;

s32 func_00350470(void) {
    GsEntry p[16];

    s32 n = D_00535F38 >> 4;
    n = n;
    if (!(n < 0x80))
    {
        return n;
    }
    p[0].l[0] = 0x1000000000000002;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x20000;
    p[1].l[1] = 0x47;
    p[2].l[0] = 1;
    p[2].l[1] = 0x42;
    p[3].l[0] = 0x4400000000008001;
    p[3].l[1] = 0x5510;
    p[4].l[0] = 0x46;
    p[4].l[1] = n << 24;
    p[5].l[0] = 0xFFFFFFFF79006C00;
    p[5].l[1] = (s32) 0x87009400;
    func_0039CDA0(0);
    func_0036A3F8(0, 0);
    *((vs32 *) 0x1000A020) = 6;
    *((vs32 *) 0x1000A010) = ((s32) p) & 0x0FFFFFFF;
    *((vs32 *) 0x1000E010) = 4;
    func_0039CDA0(0);
    *((vs32 *) 0x1000A000) = 0x101;
    func_0036A3F8(0, 0);
    return n;
}
