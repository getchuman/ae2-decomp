#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 pack_file_data(s128, s128);
s32 settings_open(s32);
void settings_close(s32);
s32 settings_copy(s32, s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
void func_0020AE48(s32);
s32 func_0020AEE0(s32, s128);

extern M2C_UNK D_00513160[];
extern M2C_UNK D_00513170[];
extern M2C_UNK D_00513180[];
extern M2C_UNK D_00513190[];

/* The names are guesses. */
typedef struct {
    VecUnion name;
    u16 first;     /* the first of its pairs */
    s16 count;
    u8 unk14[0xC];
} Group;

typedef struct {
    VecUnion point, start, end;
} Pair;

typedef struct {
    u8 unk0[0x14];
    s32 file;      /* 0x14 */
    s32 groups;    /* 0x18 */
    s32 pairs;     /* 0x1C */
    Group group[0x100]; /* 0x20 */
    Pair pair[1];  /* 0x2020 */
} Table;

/* Reads a file of vectors into the table: each record has three words that are read over, a name, and then pairs of points. */
void func_0020B158(void *arg0) {
    Table *table = arg0;
    VecUnion words[0x100];
    VecUnion last, word;
    s32 reader, done;

    table->file = pack_file_data(*(s128 *) D_00513160, *(s128 *) D_00513170);
    reader = settings_open(table->file);
    settings_select(reader, *(s128 *) D_00513180, *(s128 *) D_00513190);
    while ((done = settings_next()) == 0) {
        Group *group = NULL;
        s32 count = settings_copy((s32) words, 0x80) * 2;
        s32 i = 0;
        s16 pairs = 0;
        s128 a, b, c;

        for (; i < count; i++) {
            s32 one;

            word.v = words[i].v;
            switch (i) {
            /* Three cases of their own in the game; what they did with the word is not in it any more. */
            case 0:
                a = word.v;
                break;
            case 1:
                b = word.v;
                break;
            case 2:
                c = word.v;
                break;
            case 3:
                func_0020AEE0((s32) table, word.v);
                group = &table->group[table->groups++];
                group->name.v = word.v;
                group->first = table->pairs;
                break;
            default:
                one = 1; /* matching device: a variable for the 1 gives the order of the constants before the loop */
                if (!(i & one)) {
                    pairs++;
                    last.v = word.v;
                    table->pair[table->pairs].point.v = word.v;
                } else {
                    table->pair[table->pairs].start.v = table->pair[table->pairs].end.v = word.v;
                    table->pairs++;
                }
                break;
            }
        }
        group->count = pairs;
    }
    settings_deselect();
    settings_close(reader);
    func_0020AE48((s32) table);
}
