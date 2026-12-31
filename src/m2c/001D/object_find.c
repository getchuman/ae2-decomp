#include "common.h"

s32 table_find(s32, s128);
extern s32 D_00534FB8;

s32 object_find(s128 arg0) {
    return table_find(D_00534FB8, arg0);
}
