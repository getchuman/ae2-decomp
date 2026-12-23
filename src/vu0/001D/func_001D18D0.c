#include "entry_table.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_001B2608(s32, s128, Entry *);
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
    reader.list = func_0019F030(arg0);
    func_001D16D8(arg1, reader.list, &reader);
    func_0019F300(reader.list, D_00503270.q, D_00503280.q);
    entry = arg1->entries;
    value = arg1->values;
    place = arg1->places;
    part = arg1->parts;
    while (func_0019F340() == 0) {
        func_001B2608(arg1->unk0, func_0019F128(D_00503290.q), entry);
        if (func_0019F108(D_00503230.q) != 0) {
            entry->unk0 = low_float(func_0019F128(D_00503240.q));
        } else {
            entry->unk0 = 1.0f;
        }
        if (func_0019F108(D_00503250.q) != 0) {
            entry->unk4 = low_word(func_0019F128(D_00503260.q));
        } else {
            entry->unk4 = 1;
        }
        entry->values = value;
        for (i = 0; i < 16 && func_0019F108(reader.names[i].value) != 0; i++) {
            *value++ = low_word(func_0019F128(reader.names[i].value));
        }
        entry->valueCount = i;
        entry->places = place;
        for (i = 0; i < 16 && func_0019F108(reader.names[i].kind) != 0; i++) {
            EntryNames *names = &reader.names[i];
            EntryPlace *p = place++;

            p->unk10 = func_0019F128(names->place);
            p->unk0 = low_word(func_0019F128(names->kind));
            if (func_0019F108(names->angle) != 0) {
                p->unk20 = func_0019F128(names->angle);
            } else {
                p->unk20 = 0;
            }
            if (func_0019F108(names->number) != 0) {
                p->unk4 = low_word(func_0019F128(names->number));
            } else {
                p->unk4 = 1;
            }
        }
        entry->placeCount = i;
        entry->parts = part;
        for (i = 0; i < 16 && func_0019F108(reader.names[i].id) != 0; i++) {
            EntryNames *names = &reader.names[i];
            EntryPart *p = part++;

            p->unk4 = func_001D1458(func_0019F128(names->name));
            p->unk0 = low_word(func_0019F128(names->id));
            if (func_0019F108(names->scale) != 0) {
                p->unk8 = low_float(func_0019F128(names->scale));
            } else {
                p->unk8 = 1.0f;
            }
        }
        entry->partCount = i;
        entry++;
    }
    func_0019F408();
    func_0019F088(reader.list);
}
