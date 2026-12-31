#include "common.h"
#include "futsaru_records.h"

typedef struct {
    s32 unk0, unk4, unk8;
    u8 padC[0x124];
} Item; /* size 0x130 */
typedef struct {
    u8 pad0[0xCC];
    s32 unkCC, unkD0, unkD4, unkD8;
    u8 padDC[AFTER_RECORD(0x152D4)];
    Item items[3];
    u8 pad15740[0x50];
} Player; /* size AFTER_RECORD(0x15790) */
extern Player *D_00535A80;

void func_002F93C0(void) {
    Player *player = D_00535A80;
    s32 i, j;

    player->unkCC = 0;
    player->unkD0 = 0;
    player->unkD4 = 0;
    player->unkD8 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            Item *item = &player[i].items[j];

            item->unk4 = 0;
            item->unk8 = 0;
        }
    }
}
