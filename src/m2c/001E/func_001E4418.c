#include "common.h"
#include "m2c_macros.h"

s32 pack_file_data(s128, s128);
s32 pack_file_path(s128, s128);
s32 file_load(s32);
void heap_free(s32, s32);
extern M2C_UNK D_00511740[];
extern M2C_UNK D_00511750[];
extern M2C_UNK D_00511760[];
extern M2C_UNK D_00511770[];
extern s32 D_0053479C;
extern s32 D_00536584;
extern s32 D_00536588;
extern s32 D_0053658C;
extern s32 D_00536590;

void func_001E4418(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;

    if (arg0 != 0) {
        if (D_00536590 != 0) {
            heap_free(D_00536590, D_0053479C);
        }
        temp_v0 = file_load(pack_file_path(M2C_FIELD((void *)D_00511740, s128 *, 0), M2C_FIELD((void *)D_00511750, s128 *, 0)));
        D_00536590 = temp_v0;
        var_v1 = temp_v0;
        D_00536584 = var_v1;
    } else {
        var_v1 = pack_file_data(M2C_FIELD((void *)D_00511760, s128 *, 0), M2C_FIELD((void *)D_00511770, s128 *, 0));
        D_00536584 = var_v1;
    }
    var_v1 += 0x10;
    D_00536588 = var_v1;
    var_v1 += 0x30;
    D_0053658C = var_v1;
}
