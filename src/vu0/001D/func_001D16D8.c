#include "entry_table.h"

void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void *func_001A3868(s32, const char *, s32);
s32 func_001B24E0(void);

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

    func_0019F300(list, D_005031D0.q, D_005031E0.q);
    while (func_0019F340() == 0) {
        for (i = 0; i < 16 && func_0019F108(reader->names[i].value) != 0; i++) {
        }
        values += i;
        for (i = 0; i < 16 && func_0019F108(reader->names[i].kind) != 0; i++) {
        }
        places += i;
        for (i = 0; i < 16 && func_0019F108(reader->names[i].id) != 0; i++) {
        }
        parts += i;
        entries++;
    }
    func_0019F408();
    table->unk0 = func_001B24E0();
    if (entries != 0) {
        table->entries = func_001A3868(entries * sizeof(Entry), D_005031F0, D_0053479C);
    } else {
        table->entries = NULL;
    }
    if (values != 0) {
        table->values = func_001A3868(values * sizeof(s32), D_00503200, D_0053479C);
    } else {
        table->values = NULL;
    }
    if (places != 0) {
        table->places = func_001A3868(places * sizeof(EntryPlace), D_00503210, D_0053479C);
    } else {
        table->places = NULL;
    }
    if (parts != 0) {
        table->parts = func_001A3868(parts * sizeof(EntryPart), D_00503220, D_0053479C);
    } else {
        table->parts = NULL;
    }
}
