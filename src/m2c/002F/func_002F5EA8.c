#include "stage_entry.h"

extern s128 D_00521E40;

typedef struct {
    u8 unk0[0x1A70];
    StageEntry *entries;
    s32 count;
} T002F5EA8;

void func_002F5EA8(T002F5EA8 *arg0) {
    s32 i;
    s32 list;
    s32 count = 0;
    StageEntry *entry = arg0->entries;

    for (i = 0; i < 3; i++) {
        list = func_0019F030(func_00192D80(func_0019E8B0(D_003B20A0.unk7C), D_004D68B0[i]));
        func_0019F300(list, D_00521E40, D_004D6950[15].q);
        while (func_0019F340() == 0) {
            stage_entry_read(entry);
            entry->unk120 = 1.0f;
            entry->unk124 = 0;
            entry->unk128 = 0;
            count++;
            entry++;
        }
        func_0019F408();
        func_0019F088(list);
    }
    arg0->count = count;
}
