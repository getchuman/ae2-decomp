#include "group_tracks.h"

s32 func_00346CE0(s128 *names)
{
    s32 i, j, count = 0;

    for (i = 0; i < 16; i++) {
        if (D_005E7D90[i].group.active) {
            for (j = 0; j < D_005E7D90[i].group.count; j++) {
                *names++ = D_005E7D90[i].group.tracks[j].name;
                count++;
            }
        }
    }
    return count;
}
