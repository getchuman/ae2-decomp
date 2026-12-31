#include "common.h"

typedef struct {
    s128 value;
    f32 weight;
    s32 pad14[3];
} Entry; /* size 0x20 */
typedef struct {
    Entry entries[8];
    s32 count;
    s32 pad104[3];
} Table; /* size 0x110 */
Table *heap_alloc(s32, char *, s32);
void table_add(s32, s128, Table *);
Table *table_find(s32, s128);
extern char D_00511570[];
extern s32 D_0053479C;
extern s32 D_00536580;

void func_001E1BA0(s128 key, s128 value, f32 weight) {
    Table *table = table_find(D_00536580, key);

    if (table != 0) {
        if (table->count == 8) {
            return;
        }
    } else {
        table = heap_alloc(sizeof(Table), D_00511570, D_0053479C);
        table_add(D_00536580, key, table);
        table->count = 0;
    }
    table->entries[table->count].value = value;
    table->entries[table->count].weight = weight;
    table->count++;
}
