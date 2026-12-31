#include "common.h"
#include "m2c_macros.h"

s32 disc_file_find(s32);
s32 strstr(s32, s32);
extern M2C_UNK D_004F7CD8[];

s32 path_packed_index(s32 arg0) {
    s32 temp_v0;

    temp_v0 = strstr(arg0, (s32) (void *)D_004F7CD8);
    if (temp_v0 != 0) {
        return disc_file_find(temp_v0 + 9);
    }
    return -1;
}
