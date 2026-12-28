#include "common.h"

typedef struct {
    u8 pad[0x7C];
    s32 dma;
} Pad2Side;
typedef struct {
    u8 pad[12];
    Pad2Side *buffer;
    u8 order[0x320];
} Pad2Socket;

extern Pad2Socket D_0060A680[];
extern s32 D_004E0E58[2];

s32 scePad2CheckDma(s32 port)
{
    Pad2Side *side[2];

    side[0] = D_0060A680[port].buffer;
    side[1] = side[0] + 1;
    if (!side[0]->dma)
        return 0;
    if (D_004E0E58[0] == side[0]->dma && D_004E0E58[1] == side[1]->dma)
        return 0;
    D_004E0E58[0] = side[0]->dma;
    D_004E0E58[1] = side[1]->dma;
    return 1;
}
