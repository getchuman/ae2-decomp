#include "common.h"

void heap_free(s32, s32);
void lua_close(s32);
extern s32 D_00536448;

void values_close(s32 arg0) {
    lua_close(*(s32 *)arg0);
    heap_free(arg0, D_00536448);
}
