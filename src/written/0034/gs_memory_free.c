#include "common.h"

/* The outer loop advances by span records of 10 bytes each. Generation is a guess
   from the halfword incremented for every record when the index is cleared. */
typedef struct {
    s16 index;
    s16 unk2;
    s16 unk4;
    u16 generation;
    u16 span;
} TableEntry;

extern TableEntry *D_00536750;
/* The index selects a 0x90-byte slot. Clearing offset 0x44 suggests an active flag. */
typedef struct {
    u8 before[0x44];
    s16 active;
    u8 after[0x4A];
} Slot;

extern s32 D_005E7FB0[];

void gs_memory_free(s32 start, s32 count) {
    s32 i;
    s32 covered = 0;
    u16 span;
    TableEntry *next;
    TableEntry *entry = &D_00536750[start];

    if (count > 0) {
        do {
            span = entry->span;
            if (entry->index != -1) {
                i = 0;
                ((Slot *) D_005E7FB0)[entry->index].active = 0;
                entry->index = -1;
                entry->unk4 = 0;
                if (span) {
                    entry->generation++;
                    if (covered != count - 1) {
                        next = entry;
                        do {
                            i++;
                            next++;
                            if (i >= span) {
                                break;
                            }
                            next->generation++;
                        } while (covered + i != count - 1);
                    }
                }
            }
            covered += span;
            entry += span;
        } while (covered < count);
    }
    D_00536750[start].span = covered;
}
