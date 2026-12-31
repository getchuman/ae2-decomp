#include "common.h"
#include "m2c_macros.h"

s32 table_new(void);
void vibrations_clear(void);
void vibrations_read(void);
extern s32 D_00534F3C;
extern M2C_UNK D_00552850[];

u32 vibrations_init(void) {
    s32 var_a0;
    void *var_v1;

    var_a0 = 1;
    vibrations_clear();
    M2C_FIELD((void *)D_00552850, s32 *, 0) = 0;
    M2C_FIELD((void *)D_00552850, s32 *, 4) = 0;
    var_v1 = (void *)D_00552850 + 0x10;
loop_1:
    M2C_FIELD(var_v1, s32 *, -8) = 0;
    var_a0 -= 1;
    M2C_FIELD(var_v1, s32 *, 0) = 0;
    var_v1 += 4;
    if (var_a0 >= 0) {
        goto loop_1;
    }
    D_00534F3C = table_new();
    vibrations_read();
    return;
}
