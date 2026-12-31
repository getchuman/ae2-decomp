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

/* Puts the packet into the list of its depth, behind the ones that are farther away. */
void depth_list_add(Packet *packet) {
    u32 depth;
    DrawList *list;
    s32 index;
    Packet *p;
    Packet *next;

    list = &D_00601330[D_00536754];
    depth = packet->depth;
    index = depth >> 12;
    index = 4094 - index;
    if (index <= 0) {
        index = 1;
    } else if (index > 4094) {
        index = 4094;
    }
    p = list->tables[list->current];
    p += index;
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
