#include "common.h"

s32 file_load(s32);
void heap_free(s32, s32);
s32 effect_file_read(s32);
extern s32 D_0053479C;

s32 func_00279750(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = file_load(arg0);
    temp_s1 = effect_file_read(temp_v0);
    heap_free(temp_v0, D_0053479C);
    return temp_s1;
}
