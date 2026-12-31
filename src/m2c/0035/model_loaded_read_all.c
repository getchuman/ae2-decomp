#include "common.h"
#include "m2c_macros.h"

void file_group_push(void);
void file_group_pop(void);
void model_file_read(s32);
void load_group_set(s32);
s32 model_loaded_index(s128);
extern M2C_UNK D_005FF340[];

void model_loaded_read_all(void) {
    void *base_D_005FF340 = D_005FF340;
    s32 var_s1;
    s32 var_s2;
    void *var_s0;

    var_s1 = 7;
    var_s0 = base_D_005FF340 + 0x10;
    var_s2 = 4;
    do {
        var_s1 -= 1;
        if (M2C_FIELD(var_s0, s32 *, 0) == 4) {
            file_group_push();
            load_group_set(model_loaded_index(M2C_FIELD(var_s0, s128 *, -0x10)) + 0x01000000);
            model_file_read(M2C_FIELD(var_s0, s32 *, 4));
            file_group_pop();
        }
        var_s0 += 0x20;
    } while (var_s1 >= 0);
}
