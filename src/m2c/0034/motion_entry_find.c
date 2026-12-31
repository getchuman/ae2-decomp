#include "common.h"

s32 table_find(s32, s128);
extern s32 D_00535EEC;

s32 motion_entry_find(s128 arg0) {
    return table_find(D_00535EEC, arg0);
}
