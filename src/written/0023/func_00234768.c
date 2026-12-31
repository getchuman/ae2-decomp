#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 pack_file_data(s128, s128);
s32 pack_file_size(s128, s128);
void memory_clear(s32, s32);
s32 memcpy(s32, s32, s32);

extern M2C_UNK D_00518C50[];
extern M2C_UNK D_00518C60[];
extern s32 D_005354D4;

typedef struct {
    u8 used;
    u8 unk1[3];
    f32 value;
} Mark;

typedef struct {
    u8 unk0[0x14];
    s32 limit[3];
    Mark marks[0x400];
} Marks;

typedef struct {
    u8 unk0[0x22AC];
    u8 flags[0x400];
    s32 count;
    u8 unk26B0[BY_VERSION(0x50, 0x40)];
    u8 blocks[2][0x40];
} State;

static inline Mark *mark_at(s32 i) {
    return (Mark *) ((u8 *) D_005354D4 + i * 8 + 0x120);
}

s32 func_00234768(s128 arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 k;
    u8 *block;
    VecUnion key; /* matching device: the game stores the key on the stack and does not read it */

    key.v = arg0;
    memcpy(D_005354D4 + 0x100, pack_file_data(M2C_MEMBER((void *)D_00518C50, s128 *, 0), arg0), pack_file_size(M2C_MEMBER((void *)D_00518C60, s128 *, 0), arg0));
    for (i = 0; i < 0x400; i++) {
        /* matching device: the start of the table is part of the index, here and in the next loop */
        s32 index = 0x100 + arg1 * 4;
        Mark *mark = mark_at(i);

        if (mark->used != 0 && (f32) ((Marks *) (D_005354D4 + index))->limit[0] < mark->value) {
            ((State *) D_005354D4)->flags[i] = 0;
        }
    }
    ((State *) D_005354D4)->count = 0;
    for (j = 0; j < 0x400; j++) {
        s32 offset = 0x100 + j * 8;

        if (((State *) D_005354D4)->flags[j] == 1 && ((Marks *) (D_005354D4 + offset))->marks[0].used == ((State *) D_005354D4)->flags[j]) {
            ((State *) D_005354D4)->count++;
        }
    }
    for (k = 0; k < 2; k++) {
        block = ((State *) D_005354D4)->blocks[k];
        memory_clear((s32) block, 0x40);
        *(s32 *) block = 0;
    }
    return 0;
}
