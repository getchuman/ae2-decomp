/* Adapted from ae3-decomp for the earlier controller interface. */
#include "common.h"

typedef unsigned long u_long __attribute__((mode(DI)));

typedef union {
    struct {
        u_long function : 14;
        u_long type : 2;
        u_long size : 8;
        u_long count : 8;
    } bits;
    s32 word;
} Pad2Command;

typedef struct {
    s32 active;
    s32 linked;
    s32 unk8[2];
    u8 buttonOrder[0x320];
} Pad2Socket; /* size 0x330 */

extern Pad2Socket D_0060A680[];

s32 scePad2LinkDriver(s32 socket);
s32 sceDbcReceiveData(s32 socket, s32 command, s32 *size, u8 *out);

typedef struct {
    u8 state;
    u8 pad1[3];
    s32 linked;
} Pad2Dma;

s32 scePad2CheckDma(s32 socket);
Pad2Dma *scePad2GetSide(s32 socket);

s32 scePad2GetState(s32 socket)
{
    u8 state;
    s32 size;
    Pad2Command command;
    Pad2Dma *side;

    if (D_0060A680[socket].linked == 0) {
        if (scePad2LinkDriver(socket) < 0) {
            return 0;
        }
    }
    if (scePad2CheckDma(socket) != 0) {
        side = scePad2GetSide(socket);
        if (side->linked == 0 && scePad2LinkDriver(socket) < 0) {
            D_0060A680[socket].linked = 0;
            return 0;
        }
        state = side->state;
    } else {
        command.bits.function = 12;
        command.bits.type = 2;
        command.bits.size = 1;
        command.bits.count = 1;
        if (sceDbcReceiveData(socket, command.word, &size, &state) < 0) {
            return 0;
        }
    }
    return state;
}
