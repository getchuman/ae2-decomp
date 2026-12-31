#include "common.h"
#include "m2c_macros.h"

s32 gadget_entry(s32);
extern M2C_UNK D_004D4220[];

#include "mmi.h"
#include "vu0.h"
#include "game.h"

s32 map_hit_line(s128, s128, s32, s32, s32, u64);
void player_read_sticks(void);
s128 player_fall(s32, s32, f32, f32);
s128 player_set_stand(s32, s32);
void player_net_bend_step(s32, s32);
void player_stop_sounds(void);
void player_set_face(s32);

void player_gadget_exit(void) {
    M2C_UNK (*temp_v0_2)(M2C_UNK *);
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = (void *)D_004D4220;
    var_s0 = (void *)D_004D4220;
    temp_v0 = gadget_entry(M2C_FIELD((void *)D_004D4220, s32 *, 0xB14));
    M2C_FIELD((void *)D_004D4220, s32 *, 0x884) = 0;
    M2C_FIELD((void *)D_004D4220, s8 *, 0x88C) = 1;
    temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK (**)(M2C_UNK *), 0x58);
    if (temp_v0_2 != NULL) {
        temp_v0_2((void *)D_004D4220);
    }
}

void player_set_frozen(s32 arg0, s32 arg1) {
    void *base = D_004D4220;
    s128 c_0;
    s128 c_10;
    s32 target;
    s32 var_a1;
    s8 var_v0;

    if (arg0 != 0) {
        if (M2C_MEMBER(base, s8 *, 0x372) == 0) {
            if ((M2C_MEMBER(base, s32 *, 0x364) != 0x27) && ((u32) (M2C_MEMBER(base, s32 *, 0x364) - 0x11) >= 2U)) {
                if (M2C_MEMBER(base, s32 *, 0x97C) != 0) {
                    if (map_hit_line(vec_add(M2C_MEMBER(base, s128 *, 0x8A0), vec_with_y((s128) 0, 16.249999f)), vec_add(M2C_MEMBER(base, s128 *, 0x8A0), vec_with_y((s128) 0, -20.0f)), (s32) &c_0, (s32) &c_10, 7, (u32)base) == 0) {
                        var_a1 = 0;
                        if ((u32) (M2C_MEMBER(base, s32 *, 0x97C) - 2) >= 2U) {
                            var_a1 = M2C_MEMBER(base, s32 *, 0x97C) != 0xC;
                        }
                        M2C_MEMBER(base, s8 *, 0x984) = 1;
                        player_fall((s32) base, var_a1, 0.0f, 0.0f);
                    } else {
                        player_fall((s32) base, 1, 0.0f, 0.0f);
                    }
                } else {
                    if (M2C_MEMBER(base, s32 *, 0x364) == 0) {
                        M2C_MEMBER(base, s32 *, 0x364) = -1;
                    }
                    player_set_stand((s32) base, 8);
                    M2C_MEMBER(base, s128 *, 0x8F0) = (s128) 0;
                    M2C_MEMBER(base, s128 *, 0x9A0) = (s128) 0;
                }
            }
            M2C_MEMBER(base, s128 *, 0x900) = (s128) 0;
            target = (s32)base;
            if ((M2C_MEMBER(base, s32 *, 0xB14) == 4) || (M2C_MEMBER(base, s32 *, 0xB14) == 7) || (M2C_MEMBER(base, s32 *, 0xB14) == 0xA) || (M2C_MEMBER(base, s32 *, 0xB14) == 0xB)) {

                player_gadget_exit();
            }
            player_net_bend_step(target, 1);
            M2C_MEMBER(base, s8 *, 0x37C) = (s8) (arg1 & 1);
            player_stop_sounds();
            player_set_face(0);
            M2C_MEMBER(base, s8 *, 0x372) = 1;
            player_read_sticks();
        }
    } else if (M2C_MEMBER(base, s8 *, 0x372) != 0) {
        if (D_003B20A0.pause & 0x20) return;
        M2C_MEMBER(base, s8 *, 0x372) = 0;
        M2C_MEMBER(base, s8 *, 0x984) = 0;
        M2C_MEMBER(base, s8 *, 0x37C) = 0;
        player_read_sticks();
    }
    var_v0 = arg0 & 1;
    M2C_MEMBER(base, s8 *, 0x372) = var_v0;
}
