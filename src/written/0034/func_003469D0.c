#include "group_tracks.h"

void func_003469D0(void)
{
    s32 i, j;

    for (i = 0; i < 16; i++) {
        if (D_005E7D90[i].group.active) {
            for (j = 0; j < D_005E7D90[i].group.count; j++) {
                GroupTrack *track = &D_005E7D90[i].group.tracks[j];
                if (track->keys) {
                    f32 frame = track->frame + track->speed;
                    s32 k;
                    f32 t;
                    if (frame >= track->keyCount - 1)
                        frame = 0;
                    track->frame = frame;
                    k = (s32)frame;
                    t = frame - k;
                    track->value = track->keys[k].value * (1.0f - t) + track->keys[k+1].value * t;
                }
            }
        }
    }
}
