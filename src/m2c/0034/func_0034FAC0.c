#include "common.h"
#include "m2c_macros.h"
#include "gs_packet.h"
#include "gs_packet.h"
static inline void gs_set(GsEntry *p, s64 value, s64 address) { p->l[0] = value; p->l[1] = address; }
static inline void gs_swap(GsEntry *p, s64 address, s64 value) { p->l[1] = address; p->l[0] = value; }
static inline GsEntry *gs_put(GsEntry *p, s64 value, s64 address) { p->l[0] = value; p->l[1] = address; return p + 1; }
static inline void gs_add(GsEntry **p, s64 value, s64 address) { (*p)->l[0] = value; (*p)->l[1] = address; (*p)++; }
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
void func_0034FAC0(s32 arg0) {
    s64 a = (arg0 & 1) ? 0 : 0x8C0;
    GsEntry *p = (GsEntry *) func_001C87E8(0x13);

    p->l[0] = 0x1000000000000000LL | 0x800A;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x40804;
    p->l[1] = 0x47;
    p++;
    p->l[0] = 0x60;
    p->l[1] = 0x14;
    p++;
    p->l[0] = a | 0x628028000LL;
    p->l[1] = 6;
    p++;
    p->l[0] = ((s64) 0x40 << 32) | 0x64;
    p->l[1] = 0x42;
    p++;
    p->l[0] = 0x156;
    p->l[1] = 0;
    p++;
    p->l[0] = 0x40808080;
    p->l[1] = 1;
    p++;
    p->l[0] = 0x80008;
    p->l[1] = 3;
    p++;
    p->l[0] = 0x79006C00;
    p->l[1] = 5;
    p++;
    p->l[0] = 0x0E082808;
    p->l[1] = 3;
    p++;
    p->l[0] = (s32) 0x87009400;
    p->l[1] = 5;
    p++;
    func_001C8658((s32) p, 1);
}
