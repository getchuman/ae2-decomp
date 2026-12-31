#include "common.h"

void func_00279FF8(s32);

#include "m2c_macros.h"
#include "game.h"

void pack_load_2(s128);
void pack_free(s128);
s32 mode_current(void);
void load_group_push(void);
void load_group_pop(void);
void load_group_set(s32);
extern M2C_UNK D_0051E040[];
extern M2C_UNK D_0051E050[];
extern M2C_UNK D_0051E060[];
extern M2C_UNK D_0051E070[];
extern M2C_UNK D_0051E080[];
extern M2C_UNK D_0051E090[];
extern s32 D_00535860;

void effects_unload(void) {
    func_00279FF8(0x80000);
}

void func_0027A080(void) {
    s32 temp_v0;
    s128 loc_2;
    s128 loc_1;
    s128 loc_3;
    if (mode_current() == 0x10) {
        goto block_5;
    }
    if (D_003B20A0.unk12 != 0) {
        effects_unload();
        D_00535860 = 0;
    block_3:
        if (0 == (D_00535860)) {
            load_group_push();
            load_group_set(0x20000000);
            pack_load_2(M2C_FIELD((void *)D_0051E040, s128 *, 0));
            pack_free(M2C_FIELD((void *)D_0051E050, s128 *, 0));
            loc_3 = (M2C_FIELD((void *)D_0051E060, s128 *, 0));
            pack_load_2(loc_3);
            loc_2 = M2C_FIELD((void *)D_0051E070, s128 *, 0);
            pack_free(loc_2);
            loc_1 = M2C_FIELD((void *)D_0051E080, s128 *, 0);
            pack_load_2(loc_1);
            pack_free(M2C_FIELD((void *)D_0051E090, s128 *, 0));
            D_00535860 = 1;
            load_group_pop();
            block_5: ;
        }
        return;
    }
    goto block_3;
}
