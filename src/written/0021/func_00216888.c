#include "common.h"

typedef struct {
    s32 active;
    u8 pad4[0x3B];
    s8 state;
    u8 pad40[0x8A8];
} Slot; /* size 0x8E8 */
extern Slot D_003E2030[];

s32 func_00216888(s32 i) {
    if (D_003E2030[i].active != 0 && D_003E2030[i].state != 1) {
        return 0;
    }
    return 1;
}
