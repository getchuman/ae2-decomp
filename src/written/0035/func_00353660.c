#include "common.h"

typedef struct Packet Packet;
struct Packet {
    u8 pad[0x14];
    Packet *next;
    u32 depth;
    s32 reserved;
};
typedef struct {
    Packet *tables[2];
    u32 base[2];
    s32 current, count, unk;
    s32 ids[32];
} DrawList;
extern DrawList D_00601330[];
extern s32 D_00536754;

void func_00353660(Packet *packet)
{
    /* Matching device: reuse a1 for the bucket index and traversal pointer. */
    register s32 frame __asm__("$3") = D_00536754;
    DrawList *list = D_00601330 + frame;
    u32 depth = packet->depth;
    register s32 index __asm__("$5") = 4094 - (depth >> 12);
    register Packet *p __asm__("$5");
    register Packet *next __asm__("$6");

    if (index <= 0) index = 1;
    else if (index > 4094) index = 4094;
    p = &list->tables[list->current][index];
    for (;;) {
        next = p->next;
        if (!next->depth || next->depth < depth) {
            p->next = packet;
            packet->next = next;
            return;
        }
        p = next;
    }
}
