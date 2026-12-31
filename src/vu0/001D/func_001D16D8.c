#include "entry_table.h"

void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
void *heap_alloc(s32, const char *, s32);
s32 table_new(void);

extern ScriptValue D_005031D0;
extern ScriptValue D_005031E0;
extern char D_005031F0[];
extern char D_00503200[];
extern char D_00503210[];
extern char D_00503220[];
extern s32 D_0053479C;

void func_001D16D8(EntryTable *table, s32 list, EntryReader *reader) {
    s32 i;
    s32 places = 0;
    s32 parts = 0;
    s32 entries = 0;
    s32 values = 0;

    settings_select(list, D_005031D0.q, D_005031E0.q);
    while (settings_next() == 0) {
        for (i = 0; i < 16 && setting_exists(reader->names[i].value) != 0; i++) {
        }
        values += i;
        for (i = 0; i < 16 && setting_exists(reader->names[i].kind) != 0; i++) {
        }
        places += i;
        for (i = 0; i < 16 && setting_exists(reader->names[i].id) != 0; i++) {
        }
        parts += i;
        entries++;
    }
    settings_deselect();
    table->unk0 = table_new();
    if (entries != 0) {
        table->entries = heap_alloc(entries * sizeof(Entry), D_005031F0, D_0053479C);
    } else {
        table->entries = NULL;
    }
    if (values != 0) {
        table->values = heap_alloc(values * sizeof(s32), D_00503200, D_0053479C);
    } else {
        table->values = NULL;
    }
    if (places != 0) {
        table->places = heap_alloc(places * sizeof(EntryPlace), D_00503210, D_0053479C);
    } else {
        table->places = NULL;
    }
    if (parts != 0) {
        table->parts = heap_alloc(parts * sizeof(EntryPart), D_00503220, D_0053479C);
    } else {
        table->parts = NULL;
    }
}
