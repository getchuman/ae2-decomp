#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void pack_load(s128);
void pack_free(s128);
s32 pack_is_loaded(s128);
s32 pack_exists(s128);
s128 map_pack_name(s32);
void load_group_push(void);
void load_group_pop(void);
void load_group_set(s32);
extern M2C_UNK D_003B02A0[];

void func_0019EA20(s32 arg0, s32 arg1) {
    s128 temp_s3;
    s128 temp_v0;
    s32 temp_s2;

    temp_s3 = *(s128 *)((void *)D_003B02A0 + (arg0 << 6));
    temp_v0 = map_pack_name(arg0);
    temp_s2 = pack_exists(temp_v0);
    if (arg1 != 0) {
        goto block_6;
    }
    if (temp_s2 == 0) {
        goto block_4;
    }
    if (pack_is_loaded(temp_v0) != 0) {
        goto block_4;
    }
    load_group_push();
    load_group_set(D_003B20A0.stage | 0x40000);
    pack_load(temp_v0);
    load_group_pop();
block_4:
    pack_load(temp_s3);
    return;
block_6:
    if (!(arg1 & 1)) {
        goto block_8;
    }
    pack_free(temp_s3);
block_8:
    if (temp_s2 == 0) {
        goto block_13;
    }
    if (!(arg1 & 2)) {
        goto block_13;
    }
    if (pack_is_loaded(temp_v0) == 0) {
        goto block_13;
    }
    pack_free(temp_v0);
    return;
block_13:
    return;
}
