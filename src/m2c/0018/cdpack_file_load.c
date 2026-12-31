#include "common.h"
#include "m2c_macros.h"

s32 cdpack_file_size(s32, s32);
void cdpack_file_read(s32, s32, s32, s32, s32);
s32 heap_alloc(s32, s32, s32);
extern M2C_UNK D_005344A8[];
extern M2C_UNK D_00537D5C[];

void cdpack_file_load(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    cdpack_file_read(arg0, arg1, heap_alloc(cdpack_file_size(arg0, arg1), (s32) (void *)D_005344A8, *(s128 *)((void *)D_00537D5C + (arg0 * 0x90))), arg2, arg3);
}
