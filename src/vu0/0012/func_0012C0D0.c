#include "common.h"
#include "mmi.h"

/* An entry with a name, of which only the size is known here */
typedef struct {
    s128 name;
    u8 rest[0x190];
} Entry;

/* A list of settings: a table for the search by name if there are many entries, else 0 */
typedef struct {
    s32 table;
    s32 count;
    s32 pad[2];
    Entry entries[1];
} List;

Entry *func_001B2680(s32, s128);

Entry *func_0012C0D0(List *list, s128 name) {
    s32 i;

    if (list->table != 0) {
        return func_001B2680(list->table, name);
    }
    for (i = 0; i < list->count; i++) {
        if (vec_equal(name, list->entries[i].name)) {
            return &list->entries[i];
        }
    }
    return 0;
}
