#include "common.h"
#include "mmi.h"
#include "futsaru_records.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 unk0, unk4, unk8;
    VecUnion unk10;
    u8 pad20[0x10];
    f32 unk30;
    u8 pad34[0x1C];
    VecUnion unk50;
    u8 pad60[0x10];
    f32 unk70;
    u8 pad74[0x1C];
} Step; /* size 0x90 */

typedef struct {
    u8 pad0[0xF0];
    Step steps[FRAMES(600)];
    s32 next;
    u8 pad15274[AFTER_RECORD(0x15790) - AFTER_RECORD(0x15274)];
} Track; /* size AFTER_RECORD(0x15790) */

extern Track *D_00535A80;

/* Notes one step of a player; the oldest of 600 is lost. */
void func_002F9460(s32 number, Step *step) {
    s32 offset = number * sizeof(Track);
    s32 at = offset + AFTER_RECORD(0x15270);
    s32 *next = (s32 *) ((u8 *) D_00535A80 + at);
    Step *to = &((Track *) ((u8 *) D_00535A80 + offset))->steps[*next];

    to->unk0 = step->unk0;
    to->unk4 = step->unk4;
    to->unk8 = step->unk8;
    to->unk10.d[0] = step->unk10.d[0];
    to->unk10.d[1] = step->unk10.d[1];
    to->unk50.d[0] = step->unk50.d[0];
    to->unk50.d[1] = step->unk50.d[1];
    to->unk30 = step->unk30;
    to->unk70 = step->unk70;
    *next = (*next + 1) % FRAMES(600);
}
