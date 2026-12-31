#include "stage_entry.h"
#include "game.h"
#include "setting_entries.h"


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
        list = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), D_004D68B0[i]));
        settings_select(list, NAME("class"), D_004D6950[15].q);
        while (settings_next() == 0) {
            stage_entry_read(entry);
            entry->unk120 = 1.0f;
            entry->unk124 = 0;
            entry->unk128 = 0;
            count++;
            entry++;
        }
        settings_deselect();
        settings_close(list);
    }
    arg0->count = count;
}
