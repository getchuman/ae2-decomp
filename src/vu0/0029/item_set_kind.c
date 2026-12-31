#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 motion_find(s128);
s32 model_find(s128);
extern M2C_UNK D_004D1B00[];

#include "vu0.h"

s32 effect_make(s128, s128);
s32 player_first(void);
extern M2C_UNK D_0051E9E0[];
extern M2C_UNK D_0051E9F0[];
extern M2C_UNK D_0051EA00[];
extern M2C_UNK D_005DF420[];

void item_set_kind(s32 arg0, s32 arg1) {
    s32 t1;
    void *t0;
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = arg1 * 0x30;
    t0 = temp_s0 + ((void *) D_004D1B00);
    M2C_FIELD(arg0, s32 *, 0) = model_find(M2C_FIELD(t0, VecUnion *, 0x10).v);
    t1 = 0x20;
    temp_v0 = motion_find(M2C_FIELD(temp_s0 + ((void *) D_004D1B00), VecUnion *, t1).v);
    M2C_FIELD(arg0, s8 *, 0xA) = (s8) arg1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
}

void chip_combo_apply(s32 arg0) {
    s128 message = 0;
    s32 level = M2C_FIELD(arg0, s8 *, 10);
    if (level >= 3) return;
    switch (M2C_FIELD(arg0, s8 *, 9)) {
    case 0:
        if (M2C_MEMBER(D_005DF420, s32 *, 8) >= 4) {
            switch (level) {
            case 0:
                if (M2C_FIELD(arg0, s8 *, 11) == 0) {
                    item_set_kind(arg0, 1);
                    message = M2C_FIELD(D_0051E9E0, s128 *, 0);
                }
                break;
            case 1:
                if (M2C_FIELD(arg0, s8 *, 11) < 2) {
                    item_set_kind(arg0, 2);
                    message = M2C_FIELD(D_0051E9F0, s128 *, 0);
                }
                break;
            }
            M2C_FIELD(arg0, s8 *, 9) = 1;
        }
        break;
    case 1:
        if (M2C_MEMBER(D_005DF420, s32 *, 8) >= 9) {
            if (level == 1 && M2C_FIELD(arg0, s8 *, 11) < 2) {

                item_set_kind(arg0, 2);
                message = M2C_FIELD(D_0051EA00, s128 *, 0);
            }
            M2C_FIELD(arg0, s8 *, 9) = 2;
        }
        break;
    case 2: break;
    }
    if (!M2C_MEMBER(D_005DF420, s32 *, 8)) {
        switch (M2C_FIELD(arg0, s8 *, 10)) {
        case 1:
            if (M2C_FIELD(arg0, s8 *, 11) != 1) item_set_kind(arg0, 0);
            break;
        case 2:
            if (M2C_FIELD(arg0, s8 *, 11) != 2) item_set_kind(arg0, 1);
            break;
        }
        M2C_FIELD(arg0, s8 *, 9) = 0;
    }
    if (vec_is_nonzero(message)) {
        s32 player = player_first();
        s128 pos = M2C_FIELD(arg0, s128 *, 0x20);
        if (vec_x(vec_length(vec_sub(M2C_FIELD(player, s128 *, 0x10), pos))) < 100.0f) {
            effect_make(message, pos);
        }
    }
}
