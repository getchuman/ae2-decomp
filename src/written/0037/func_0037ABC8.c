#include "sound_tracks.h"

int func_0037ABC8(int program, int channel)
{
    /* matching device: keep the context and table pointers in the original registers.
       The base pan uses v1 once the channel table is no longer needed. */
    register Context *c __asm__("$5") = func_00378AC8();
    int pan;
    register int base __asm__("$3");
    u8 *entry;
    register u8 *channels __asm__("$3");
    register u8 *bank __asm__("$2");
    entry = c->program + 16 * program;
    c->program = entry;
    channels = c->channels;
    bank = c->bank;
    pan = channels[16 * channel + 0x14];
    base = bank[2] - 64;
    pan += base;
    pan += entry[12];
    pan -= 64;
    c->program = entry - 16 * program;
    if (pan > 127)
        pan = 127;
    if (pan < 0)
        pan = 0;
    return pan;
}
