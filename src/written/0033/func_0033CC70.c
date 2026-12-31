#include "common.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x2B8];
    s32 unk2B8;
    s32 unk2BC;
    s32 unk2C0;
    s32 unk2C4;
    s32 unk2C8;
    s32 unk2CC;
    u8 unk2D0[0xF0];
    s128 names[9];     /* 0x3C0 */
    s32 count;         /* 0x450 */
    s32 needed;        /* 0x454 */
    u8 unk458[0x24];
    s32 states[16];    /* 0x47C */
} Group;

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
s32 func_0033B780(s32);

s32 func_0033CC70(s32 arg0, s32 arg1, Group *group) {
    s32 count = 0;
    s32 i;

    if (group->unk2BC & 2) {
        for (i = 0; i < group->count; i++) {
            s32 object = func_0033B780(func_001DA650(group->names[i]));

            if (object != 0) {
                s32 state = func_001DA8C8(object);

                if (((state & 1) && !(group->states[i] & 1)) || (!(state & 1) && (group->states[i] & 1))) {
                    count++;
                }
                group->states[i] = state;
            }
        }
        if (count != 0) {
            if (group->unk2CC & 1) {
                group->unk2CC &= ~1;
            } else {
                group->unk2CC |= 1;
            }
            if (group->unk2CC & 1) {
                group->unk2C4 &= ~1;
                if (group->unk2B8 & 0x40) {
                    group->unk2CC |= 0x20000000;
                }
            }
        }
    } else {
        for (i = 0; i < group->count; i++) {
            s32 object = func_0033B780(func_001DA650(group->names[i]));

            if (object != 0) {
                count += func_001DA8C8(object) & 1;
            }
        }
        if (count >= group->needed) {
            group->unk2CC |= 1;
            group->unk2C4 &= ~1;
            if (group->unk2B8 & 0x40) {
                group->unk2CC |= 0x20000000;
            }
        } else {
            group->unk2C4 |= 1;
        }
    }
    return 0;
}
