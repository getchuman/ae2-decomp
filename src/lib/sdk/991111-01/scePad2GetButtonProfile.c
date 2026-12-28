/* Adapted from ae3-decomp for the earlier controller interface, which asks the IOP for the profile. */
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
void scePad2SetButtonOrder(const u8 *profile, void *order);

s32 scePad2GetButtonProfile(s32 socket, u8 *out)
{
    s32 size;
    s32 result;
    Pad2Command command;

    if (D_0060A680[socket].linked == 0 && scePad2LinkDriver(socket) < 0) {
        return -1;
    }
    command.bits.function = 2;
    command.bits.type = 3;
    command.bits.size = 2;
    command.bits.count = 1;
    result = sceDbcReceiveData(socket, command.word, &size, out);
    if (result < 0) {
        return result;
    }
    scePad2SetButtonOrder(out, D_0060A680[socket].buttonOrder);
    return size;
}
