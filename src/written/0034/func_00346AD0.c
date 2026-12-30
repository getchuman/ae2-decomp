#include "group_tracks.h"
#include "vu0.h"

void func_003469D0(void);
void func_00347628(GroupTrack *, s128 *);

void func_00346AD0(void)
{
    s32 i, j;
    s128 matrix[4];

    func_003469D0();
    for (i = 0; i < 16; i++) {
        if (D_005E7D90[i].group.active) {
            for (j = 0; j < D_005E7D90[i].group.count; j++) {
                mat_identity(matrix);
                ((f32 *)matrix)[13] = 10.0f;
                func_00347628(&D_005E7D90[i].group.tracks[j], matrix);
            }
        }
    }
}
