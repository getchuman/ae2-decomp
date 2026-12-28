#include "group_tracks.h"

void func_00346E98(GroupTrack *);

void func_003468E8(void)
{
    s32 i, j;

    for (i = 0; i < 16; i++) {
        if (D_005E7D90[i].group.active) {
            for (j = 0; j < D_005E7D90[i].group.count; j++)
                func_00346E98(&D_005E7D90[i].group.tracks[j]);
            D_005E7D90[i].group.active = 0;
        }
    }
}
