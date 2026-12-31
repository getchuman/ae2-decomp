#include "common.h"
#include "mmi.h"

/* A table that gives each key a value. The names are guesses. */
typedef struct {
    u8 unk0[0x10];
    s128 fallback;
    u8 unk20[0x1C14];
    s32 count;
    u8 unk1C38[8];
    s128 key[24];
    s128 value[24];
} Table;

s128 name_table_value(Table *table, s128 key) {
    s32 i;
    s128 value = table->fallback;

    for (i = 0; i < table->count; i++) {
        if (vec_equal(key, table->key[i]) == 1) {
            value = table->value[i];
            break;
        }
    }
    return value;
}
