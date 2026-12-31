#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "futsaru_records.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x4C];
    s32 mode;
    u8 unk50[0x30];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 count;
    s128 names[11];
} Draw;

typedef struct {
    u8 unk0[0x40];
    s128 names[9];
    u8 unkD0[0x60];
} Set;

void func_003151E0(s32, s32);
void func_003158D8(s32, s32);
s32 func_00317D80(s32);
void func_00318DA0(s32, s32);
s32 model_queue_add(s32);

extern M2C_UNK D_00524410[];
extern s32 D_00535A80;

void func_003142E0(s32 arg0) {
    Draw draw;
    Set *set;
    s32 mode;
    s32 index;
    s32 count;
    s32 i;

    if (func_00317D80(arg0) == 0) {
        func_003151E0(arg0, (s32) &draw);
        draw.mode = 7;
        func_00318DA0(arg0, (s32) &draw);
        model_queue_add((s32) &draw);
    } else {
        func_003158D8(arg0, (s32) &draw);
        mode = 0xB00;
        index = M2C_FIELD(arg0, s32 *, 0xC4);
        count = 0;
        draw.mode = mode;
        draw.unk80 = 0;
        draw.unk84 = 0;
        draw.unk88 = 0;
        draw.count = 0;
        if (index < 6) {
            set = (Set *) (D_00535A80 + index * sizeof(Set) + AFTER_RECORD(0x15160));
        } else {
            set = (Set *) (D_00535A80 + index * sizeof(Set) + AFTER_RECORDS(0x2A300));
        }
        for (i = 0; i < 9; i++) {
            if (vec_is_nonzero(set->names[i])) {
                draw.names[count++] = set->names[i];
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x80000) {
            if (M2C_FIELD(arg0, s32 *, 0xFC) >= EUROPE(0x475, 0x3AD)) {
                draw.names[count++] = M2C_FIELD((void *)D_00524410, s128 *, 0);
            }
        }
        draw.count = count;
        func_00318DA0(arg0, (s32) &draw);
        model_queue_add((s32) &draw);
    }
}
