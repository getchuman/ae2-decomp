#include "common.h"

s128 name_table_value(s32, s128);
extern s128 D_004F3020[];

s128 func_00164050(s32 arg0) {
    return name_table_value(*(s32 *)arg0, D_004F3020[0]);
}
