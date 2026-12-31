#include "common.h"
#include "m2c_macros.h"

void func_00345B60(s32);
s32 func_00345888(s128);
void func_00345D00(s32);

/* The names are guesses. */
typedef struct {
    f32 weight;
    s32 handle;
    s32 index;
    s32 unkC[5];
} Choice;

typedef union {
    struct { u32 names, unk4; } words;
    u64 packed;
} Entry;

typedef struct {
    u8 pad0[0x2E4];
    s32 active;
    u8 pad2E8[0x108];
    s32 current;
    u8 pad3F4[0x1C];
    Choice choices[12];
} Menu;

extern Entry D_004D7670[];
extern s128 D_004D7620[], D_004D75E0[], D_004D7600[];

#define ENABLED(menu, offset) M2C_FIELD((offset) + (s32) (menu), s32 *, 0x5B8)
#define MARK(menu, i) M2C_FIELD(menu, s32 *, 0x588 + (i) * 4)
#define RELEASE(handle)              \
    do {                             \
        if (handle >= 0) {           \
            func_00345B60(handle);   \
            handle = -1;             \
        }                            \
    } while (0)

void func_00303830(s32 arg0, Menu *menu)
{
    s32 current = -1;
    s32 i;
    Choice *choice;
    Entry *entry;
    Entry copy;

    if (menu->active) current = menu->current;

    for (i = 0, choice = menu->choices, entry = D_004D7670; i < 12; i++, entry++, choice++) {
        s32 offset;

        if (i == 9) continue;
        if (i == 10) continue;
        offset = i << 5;
        if (choice->handle >= 0) {
            func_00345B60(choice->handle);
            choice->handle = -1;
        }
        if (!ENABLED(menu, offset)) continue;
        if (choice->handle < 0) {
            u64 unused = entry->words.unk4;
            u64 names = entry->words.names;
            s32 name;

            copy.words.names = names;
            copy.words.unk4 = unused;
            name = choice->index;
            name -= 1;
            choice->handle = func_00345888(*(s128 *) (name * 16 + (s32) copy.words.names));
            func_00345D00(choice->handle);
        }
        if (i == 1) continue;
        if (i == current) choice->weight += (1.0f - choice->weight) * 0.25f;
        else choice->weight *= 0.75f;
    }

    RELEASE(MARK(menu, 0));
    if (current == 0) {
        MARK(menu, 0) = func_00345888(D_004D7620[0]);
    } else {
        MARK(menu, 0) = func_00345888(D_004D7620[1]);
    }
    RELEASE(MARK(menu, 1));
    if (current == 1) {
        MARK(menu, 1) = func_00345888(D_004D75E0[0]);
    } else {
        MARK(menu, 1) = func_00345888(D_004D75E0[1]);
    }
    RELEASE(MARK(menu, 2));
    if (current == 1) {
        MARK(menu, 2) = func_00345888(D_004D7600[0]);
    } else {
        MARK(menu, 2) = func_00345888(D_004D7600[1]);
    }
}
