/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

typedef struct {
    u8 pad[0xC];
    u8 *buf;
    u8 rest[0x330 - 0x10];
} Pad2Port;

extern Pad2Port D_0060A680[];
s32 SyncDCache(void *start, void *end);

void *scePad2GetSide(s32 port)
{
    u8 *side[2];

    side[0] = D_0060A680[port].buf;
    side[1] = side[0] + 0x80;
    SyncDCache(side[0], side[0] + 0x100);
    return side[*(s32 *)(side[0] + 0x7C) < *(s32 *)(side[1] + 0x7C)];
}
