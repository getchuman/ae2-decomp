#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 disc_file_search(s32, s32);
s32 movie_file(s32);
s32 sprintf(s32, s32, s32, ...);
extern M2C_UNK D_003DF1C0[];
extern M2C_UNK D_004FA998[];

void movies_find_files(void) {
    u8 *g_ = (u8 *) D_003DF1C0;
    u8 sp[0xB0];
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    var_s0 = (void *)g_ + 0x20;
    var_s1 = 0;
    do {
        temp_a0 = var_s1;
        var_s1 += 1;
        sprintf((s32) sp, (s32) (void *)D_004FA998, movie_file(temp_a0));
        if (disc_file_search((s32) (sp + 0x80), (s32) sp) == 0) {
            M2C_FIELD(var_s0, s32 *, 4) = 0;
            M2C_FIELD(var_s0, s32 *, 8) = 0;
            M2C_FIELD(var_s0, s16 *, 0x12) = 0;
        } else {
            M2C_FIELD(var_s0, s16 *, 0x12) = 1;
            M2C_FIELD(var_s0, s32 *, 4) = M2C_FIELD(sp, s32 *, 0x80);
            M2C_FIELD(var_s0, s32 *, 8) = M2C_FIELD(sp, s32 *, 0x84);
        }
        var_s0 += 0x40;
    } while (var_s1 < EUROPE(BY_VERSION(0x10, 0xE), 0xF));
}
