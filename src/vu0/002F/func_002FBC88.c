#include "stage_entry.h"
#include "game.h"
#include "setting_entries.h"

typedef struct {
    s128 unk0;
    s128 unk10;
} T002FBC88Entry;

typedef struct {
    s32 unk0;
    u8 unk4[0x35C];
    T002FBC88Entry entries[1];
} T002FBC88List;

typedef struct {
    u8 unk0[0x730];
    T002FBC88List *unk730;
} T002FBC88;

s32 func_002FB100(s32, s32);
s32 func_002FB180(s32, s32, s32);

extern ScriptValue D_005225E0;
extern char D_00522620[];
extern ScriptValue D_00522640;
extern ScriptValue D_00522650;
extern ScriptValue D_00522660;

void func_002FBC88(T002FBC88 *arg0) {
    char buffer[0x10];
    T002FBC88List *owner = arg0->unk730;
    T002FBC88Entry *entry = owner->entries;
    s32 count = func_002FB100(owner->unk0, 0);
    s32 i;
    s32 list;
    s32 number;
    s32 found;

    for (i = 0; i < count; i++) {
        number = func_002FB180(owner->unk0, i, 1);
        if (number < 0) {
            continue;
        }
        found = 0;
        list = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), D_005225E0.q));
        settings_select(list, NAME("class"), NAME("monkey_pants"));
        while (settings_next() == 0) {
            if (number == low_word(setting_or_minus_one(NAME("index")))) {
                sprintf(buffer, D_00522620, number);
                entry->unk0 = name_from_text(buffer);
                entry->unk10 = setting_or(NAME("data_col"), D_00522640.q);
                found = 1;
                break;
            }
        }
        settings_deselect();
        settings_close(list);
        if (found == 0) {
            sprintf(buffer, D_00522620, number);
            entry->unk0 = D_00522650.q;
            entry->unk10 = D_00522660.q;
        }
        entry++;
    }
}
