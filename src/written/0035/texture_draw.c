#include "gs_packet.h"
#include "texture_slot.h"

void texture_load(s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);

void texture_draw(s32 index, s64 arg1, s64 arg2, u32 arg3, u32 arg4, u32 arg5) {
    GsEntry *t;
    s32 part;
    s64 tex0;
    s64 tex1;
    s64 mip;
    GsEntry *p;
    s32 offset;
    s32 base;

    base = (s32)D_005E7FB0;
    texture_load(index);
    offset = index * sizeof(Texture);
    p = (GsEntry *) packet_open_direct(0x13);
    p->l[0] = 0x100000000000800BLL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x116;
    p->l[1] = 0;
    p++;
    part = offset + 0x10;
    offset = offset + base;
    t = (GsEntry *)(part + base);
    tex0 = t->l[0];
    p->l[1] = 6;
    p->l[0] = tex0;
    p++;
    tex1 = t->l[1];
    p->l[1] = 0x14;
    p->l[0] = tex1;
    p++;
    mip = ((GsEntry *)offset)[3].l[1];
    p->l[1] = 0x34;
    p->l[0] = mip;
    p++;
    p->l[0] = 5;
    p->l[1] = 8;
    p++;
    p->l[0] = 0x44;
    p->l[1] = 0x42;
    p++;
    p->l[0] = arg3;
    p->l[1] = 3;
    p++;
    p->l[0] = (u32) arg5;
    p->f[1] = 1.0f;
    p->l[1] = 1;
    p++;
    p->l[0] = arg1;
    p->l[1] = 5;
    p++;
    p->l[0] = arg4;
    p->l[1] = 3;
    p++;
    p->l[0] = arg2;
    p->l[1] = 5;
    p++;
    packet_close((s32) p, 1);
}
