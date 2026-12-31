#include "common.h"
#include "m2c_macros.h"

void file_group_push(void);
void file_group_pop(void);
void model_file_read(s32);
void load_group_set(s32);
extern M2C_UNK D_005FF240[];

void model_pack_read_all(s32 arg0) {
    s32 var_s1;
    void *temp_s2;
    void *var_s0;
    s32 loc_3;
    temp_s2 = (void *)D_005FF240 + (arg0 << 5);
    var_s1 = 0;
    var_s0 = M2C_FIELD(temp_s2, void **, 0x10);
    if (M2C_FIELD(temp_s2, s32 *, 0x14) > 0) {
        for (; var_s1 < M2C_FIELD(temp_s2, s32 *, 0x14); var_s1 += 1) {
            if (M2C_FIELD(var_s0, s32 *, 0x10) == 4) {
                file_group_push();
                loc_3 = (arg0 << 0x10) | var_s1 | 0x01000000;
                load_group_set(loc_3);
                model_file_read(M2C_FIELD(var_s0, s32 *, 0x14));
                file_group_pop();
            }
            var_s0 = (0x20) + var_s0;
        }
    }
}
