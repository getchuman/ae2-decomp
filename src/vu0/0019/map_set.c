#include "common.h"
#include "game.h"

typedef struct {
    s128 pos;
    s32 unk10[9];
    s32 unk34;
    s32 unk38[2];
} Entry; /* size 0x40 */
extern Entry D_003B02A0[];

void map_set(s32 i) {
    D_003B20A0.stage = D_003B02A0[i].unk34;
    D_003B20A0.map = i;
    D_003B20A0.unk90 = D_003B02A0[i].pos;
}
