#include "common.h"

void drop_items_read(s32);
void pack_load(s128);
s32 pack_is_loaded(s128);
s32 pack_file_data(s128, s128);
void func_001BAF58(s32);
void func_001E4418(s32);
void func_00209B70(s32);
void load_group_push(void);
void load_group_pop(void);
void load_group_set(s32);
extern s128 D_004F9E80[];
extern s128 D_004F9E90[];
extern s128 D_004F9EA0[];
extern s128 D_004F9EB0[];
extern s128 D_004F9EC0[];

void common_pack_load(void) {
    s128 temp_s0;

    temp_s0 = D_004F9E80[0];
    if (pack_is_loaded(temp_s0) != 0) {
        return;
    }
    load_group_push();
    load_group_set(0x20000);
    pack_load(temp_s0);
    func_001BAF58(pack_file_data(D_004F9E90[0], D_004F9EA0[0]));
    drop_items_read(0);
    func_001E4418(0);
    func_00209B70(pack_file_data(D_004F9EB0[0], D_004F9EC0[0]));
    load_group_pop();
}
