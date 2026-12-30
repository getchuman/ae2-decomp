#include "sound_tracks.h"

int func_0037ABC8(int program, int channel)
{
    Context *c = func_00378AC8();
    int pan;
    int base;
    u8 *entry;
    u8 *channels;
    u8 *bank;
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
