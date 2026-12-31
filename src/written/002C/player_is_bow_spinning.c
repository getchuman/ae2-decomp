#include "common.h"

extern s32 D_004D4730[];

s32 player_is_bow_spinning(void) {
    s32 stage = D_004D4730[0];

    if (stage == 0x86 || stage == 0x88 || stage == 0x87 || stage == 0x89 || stage == 0x8A || stage == 0x8B) {
        return 1;
    }
    return 0;
}
