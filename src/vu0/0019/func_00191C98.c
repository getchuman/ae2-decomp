#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00191B28(s128, s128, s32, s32);
s32 func_00191BC0(void);
s32 func_00191BF8(s128, s128, s32, s32);
extern M2C_UNK D_00538674[];
typedef struct { s32 weight; s32 pad4[7]; } Weighted;
typedef struct { s32 unk0; s32 count; s32 pad8[2]; Weighted entry[1]; } Table;

void func_00191C98(s128 arg0, s128 arg1, s32 arg2, s32 arg3) {
    s32 kind = func_00191BC0();
    s32 r = random_below(0x64);
    Table *table;
    s32 i;

    if (func_00191BF8(arg0, arg1, kind, r) == 0) {
        table = ((Table **) D_00538674)[arg2 * 6 + kind];
        for (i = 0; i < table->count; i++) {
            Weighted *e = &table->entry[i];
            r -= e->weight;
            if (r < 0) {
                func_00191B28(arg0, arg1, (s32) e, arg3);
                break;
            }
        }
    }
}
