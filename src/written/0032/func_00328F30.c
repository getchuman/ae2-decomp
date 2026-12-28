#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_001DBA18(s32);

extern f32 D_00535E5C[];
extern s32 D_00536708;
extern M2C_UNK D_005E0DC0[];

s32 func_00328F30(void) {
    s8 *entry;
    /* matching device: keep the selected entry in s3 across the distance calls. */
    register s8 *selected __asm__("$19");
    s8 *var_v0;
    f32 distance;
    f32 bestDistance;
    s32 temp_v1;
    s32 i;
    s32 bestRank;
    s32 rank;
    bestRank = -3;
    selected = NULL;
    bestDistance = D_00535E5C[0];
    var_v0 = NULL;
    if (D_00536708 != 0) {
        if (D_00536708 == 1) {
            return (s32) D_005E0DC0;
        }
        entry = (void *) D_005E0DC0;
        for (i = 0; i < D_00536708; i++) {
            temp_v1 = M2C_FIELD(M2C_FIELD(entry, void **, 4), s32 *, 0xC0);
            distance = (temp_v1 != 0) ? (vec_x(vec_length(func_001DBA18(temp_v1)))) : (0.0f);
            if (distance == bestDistance) {
                rank = M2C_FIELD(M2C_FIELD(entry, void **, 4), s32 *, 0x3F0);
                if (bestRank < rank) {
                    selected = entry;
                    bestRank = rank;
                }
            } else if (bestDistance > distance) {
                selected = entry;
                bestDistance = distance;
                bestRank = M2C_FIELD(M2C_FIELD(entry, void **, 4), s32 *, 0x3F0);
            }
            entry += 8;
        }

        var_v0 = selected;
    }
    return (s32) var_v0;
}
