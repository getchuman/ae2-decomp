#include "entry_table.h"

s32 settings_open(s32);
void settings_close(s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
void table_add(s32, s128, Entry *);
s32 func_001D1458(s128);
void func_001D1508(EntryReader *);
void func_001D16D8(EntryTable *, s32, EntryReader *);

extern ScriptValue D_00503230;
extern ScriptValue D_00503240;
extern ScriptValue D_00503250;
extern ScriptValue D_00503260;
extern ScriptValue D_00503270;
extern ScriptValue D_00503280;
extern ScriptValue D_00503290;

void func_001D18D0(s32 arg0, EntryTable *arg1) {
    EntryReader reader;
    Entry *entry;
    s32 *value;
    EntryPlace *place;
    EntryPart *part;
    s32 i;

    func_001D1508(&reader);
    reader.list = settings_open(arg0);
    func_001D16D8(arg1, reader.list, &reader);
    settings_select(reader.list, D_00503270.q, D_00503280.q);
    entry = arg1->entries;
    value = arg1->values;
    place = arg1->places;
    part = arg1->parts;
    while (settings_next() == 0) {
        table_add(arg1->unk0, setting_value(D_00503290.q), entry);
        if (setting_exists(D_00503230.q) != 0) {
            entry->unk0 = low_float(setting_value(D_00503240.q));
        } else {
            entry->unk0 = 1.0f;
        }
        if (setting_exists(D_00503250.q) != 0) {
            entry->unk4 = low_word(setting_value(D_00503260.q));
        } else {
            entry->unk4 = 1;
        }
        entry->values = value;
        for (i = 0; i < 16 && setting_exists(reader.names[i].value) != 0; i++) {
            *value++ = low_word(setting_value(reader.names[i].value));
        }
        entry->valueCount = i;
        entry->places = place;
        for (i = 0; i < 16 && setting_exists(reader.names[i].kind) != 0; i++) {
            EntryNames *names = &reader.names[i];
            EntryPlace *p = place++;

            p->unk10 = setting_value(names->place);
            p->unk0 = low_word(setting_value(names->kind));
            if (setting_exists(names->angle) != 0) {
                p->unk20 = setting_value(names->angle);
            } else {
                p->unk20 = 0;
            }
            if (setting_exists(names->number) != 0) {
                p->unk4 = low_word(setting_value(names->number));
            } else {
                p->unk4 = 1;
            }
        }
        entry->placeCount = i;
        entry->parts = part;
        for (i = 0; i < 16 && setting_exists(reader.names[i].id) != 0; i++) {
            EntryNames *names = &reader.names[i];
            EntryPart *p = part++;

            p->unk4 = func_001D1458(setting_value(names->name));
            p->unk0 = low_word(setting_value(names->id));
            if (setting_exists(names->scale) != 0) {
                p->unk8 = low_float(setting_value(names->scale));
            } else {
                p->unk8 = 1.0f;
            }
        }
        entry->partCount = i;
        entry++;
    }
    settings_deselect();
    settings_close(reader.list);
}
