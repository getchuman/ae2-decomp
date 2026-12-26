#include "common.h"
#include "m2c_macros.h"

s32 func_00187F68(s32, s32, s32);
s32 func_001A3868(s32, s32, s32);
extern char D_005268F0[];
extern char D_00535F50[];
/* The search stops at eight entries and scales each index by 0x20. */
extern s32 D_005FF240[][8];

s32 func_00350B98(s32 arg0, s32 arg1, s32 count, s32 arg3) {
    s32 slot = -1;
    s32 i;
    s32 *entry;
    u8 *record;

    for (i = 0; i < 8; i++) {
        if (!D_005FF240[i][0]) {
            slot = i;
            break;
        }
    }
    if (slot == -1) {
        return -1;
    }
    entry = D_005FF240[i];
    entry[0] = 1;
    entry[3] = arg1;
    entry[1] = func_00187F68(arg0, arg1, arg3);
    entry[2] = count;
    entry[5] = count + 2;
    entry[6] = 0;
    entry[4] = func_001A3868((count + 2) << 5, (s32) D_00535F50, arg1);
    entry[7] = func_001A3868(entry[2], (s32) D_005268F0, arg1);
    for (i = 0; i < count; i++) {
        ((u8 *) entry[7])[i] = 0;
    }
    i = 0;
    if (entry[5] > 0) {
        record = (u8 *) entry[4];
        do {
            M2C_FIELD(record, s128 *, 0) = 0;
            /* Provisional pointer fields. Their stores move past the loop count
               load, unlike the adjacent integer stores. */
            M2C_FIELD(record, void **, 0x14) = 0;
            M2C_FIELD(record, void **, 0x18) = 0;
            M2C_FIELD(record, s32 *, 0x10) = 0;
            M2C_FIELD(record, s32 *, 0x1C) = -1;
            record += 0x20;
            i++;
        } while (i < entry[5]);
    }
    return slot;
}
