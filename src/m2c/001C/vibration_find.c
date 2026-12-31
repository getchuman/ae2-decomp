#include "common.h"

s32 table_find(s32, s128);
extern s32 D_00534F3C;

s32 vibration_find(s128 arg0) {
    return table_find(D_00534F3C, arg0);
}
