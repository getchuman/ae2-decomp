#include "common.h"
#include "m2c_macros.h"
s32 func_001A3868(s32, s32, s32);
void func_001B2608(s32, s128, s32);
s32 func_001B2680(s32, s128);

extern M2C_UNK D_00511570[];
extern s32 D_0053479C;
extern s32 D_00536580;

void func_001E1BA0(s128 key, s128 value, f32 scalar) {
    s32 count;
    s32 table;
    s32 offset;
    table = func_001B2680(D_00536580, key);
    if (table != 0) {
        count = M2C_FIELD(table, s32 *, 0x100);
        if (count == 8) {
            return;
        }
        goto append;
    }
    table = func_001A3868(0x110, (s32) ((void *) D_00511570), D_0053479C);
    func_001B2608(D_00536580, key, table);
    M2C_FIELD(table, s32 *, 0x100) = 0;
    count = 0;
append:
    offset = count << 5;
    {
        void *entry = (void *)(offset + table);
        /* Matching device: keep both entry addresses and the original store order. */
        __asm__("" : "+r"(table));
        M2C_FIELD(table + offset, volatile s128 *, 0) = value;
        M2C_FIELD(entry, volatile f32 *, 0x10) = scalar;
        M2C_FIELD(table, volatile s32 *, 0x100) = count + 1;
    }
}
