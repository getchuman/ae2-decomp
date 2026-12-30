#include "group_tracks.h"
#include "mmi.h"

GroupTrack *func_00346D68(s128 name)
{
    s32 i, j;

    for (i = 0; i < 16; i++) {
        if (D_005E7D90[i].group.active) {
            for (j = 0; j < D_005E7D90[i].group.count; j++) {
                if (vec_equal(D_005E7D90[i].group.tracks[j].name, name))
                    return &D_005E7D90[i].group.tracks[j];
            }
        }
    }
    return NULL;
}
