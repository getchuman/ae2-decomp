#include "common.h"
#include "m2c_macros.h"

s32 disc_file_find(s32);
s32 strstr(s32, s32);
extern M2C_UNK D_004F7CD8[];
extern s32 D_00534460;

s32 path_packed_file(s32 arg0) {
    s32 var_v0;

    var_v0 = strstr(arg0, (s32) (void *)D_004F7CD8);
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = D_00534460 + (disc_file_find(var_v0 + 9) * 0x54);
    return var_v0;
}
