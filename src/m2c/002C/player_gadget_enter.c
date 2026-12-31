#include "common.h"
#include "m2c_macros.h"

s32 gadget_entry(s32);
extern M2C_UNK D_004D4220[];

void player_gadget_enter(void) {
    M2C_UNK (*temp_v0_2)(M2C_UNK *);
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = (void *)D_004D4220;
    var_s0 = (void *)D_004D4220;
    temp_v0 = gadget_entry(M2C_FIELD((void *)D_004D4220, s32 *, 0xB14));
    M2C_FIELD((void *)D_004D4220, s32 *, 0x884) = 0;
    M2C_FIELD((void *)D_004D4220, s8 *, 0x88C) = 1;
    temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK (**)(M2C_UNK *), 0x54);
    if (temp_v0_2 != NULL) {
        temp_v0_2((void *)D_004D4220);
    }
}
