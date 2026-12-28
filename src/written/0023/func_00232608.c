#include "common.h"

typedef struct {
    s32 ids[9];
} Table;
s32 func_001B8390(s32, s32, s32);
s32 func_001B83F8(s32);
extern const Table D_00518800;

void func_00232608(s32 i) {
    Table table = D_00518800;

    func_001B8390(1, table.ids[i], 1);
    func_001B83F8(1);
}
