#include "common.h"
#include "float_minmax.h"

typedef struct {
    u8 pad[0x358];
    s32 handle;
    s32 pad35C;
    s32 volume;
    s32 frames;
    f32 current;
    f32 step;
} Channel;

Channel *channel_get(s32);
void snd_track_set_volume(s32, s32, s32);

void channel_set_volume(s32 id, s32 volume, s32 frames) {
    Channel *ch = channel_get(id);

    s32 zero = 0;
    s32 maxVolume = 127;
    if (ch) {
        s32 maxFrames;
        volume = int_clamp(volume, zero, maxVolume);
        maxFrames = 999999;
        frames = int_clamp(frames, zero, maxFrames);
        if (frames > 0) {
            ch->current = ch->volume;
            ch->step = (volume - ch->current) / frames;
        } else {
            snd_track_set_volume(ch->handle, volume * 0x1.2492480000000p-1f * 0x1.b333320000000p-1f, 0xFFFF);
            ch->volume = volume;
        }
        ch->frames = frames;
    }
}
