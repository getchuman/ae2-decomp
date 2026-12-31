#include "common.h"
#include "m2c_macros.h"

void model_file_read(s32);
void load_group_push(void);
void load_group_pop(void);
void load_group_set(s32);
extern M2C_UNK D_00538650[];

void demo_pack_read(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_00538650;
    load_group_push();
    var_s0 = (void *)D_00538650;
    load_group_set(0x40000000);
    model_file_read(M2C_FIELD((void *)D_00538650, s32 *, 4));
    load_group_pop();
    M2C_FIELD((void *)D_00538650, s32 *, 0) = 2;
}
