#include "common.h"

s32 table_find(s32, s128);
extern s32 D_00535F28;

s32 texture_entry_find(s128 arg0) {
    return table_find(D_00535F28, arg0);
}
