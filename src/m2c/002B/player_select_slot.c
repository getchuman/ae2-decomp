#include "common.h"
#include "game.h"
#include "version.h"
#include "m2c_macros.h"

s128 sound_play(s32);
s32 shot_exists(s32);
s32 player_can_change_gadget(s32);
void player_save_gadgets(s32);
s32 player_change_gadget(s32, s32);
s32 gadget_entry(s32);
s32 player_set_slot(s32, s32, s32);
s32 player_get(s32);

/* The names are guesses. */
typedef struct {
    u8 unk0[0x364];
    s32 state;
    u8 unk368[0x794];
    s32 slots[4];
    s32 selected, before;
    u8 unkB14[0x3B0];
    s8 unkEC4;
} Player;

/* Selects one of the four things the player carries. */
s32 player_select_slot(Player *p, s32 index, s32 force) {
    if ((u32) index >= 4) {
        return 1;
    }
    if (player_can_change_gadget(-1) == 0) {
        return 1;
    }
    if (p->selected == index && force == 0) {
        return 1;
    }
    p->before = p->selected;
    p->selected = index;
    if (p->slots[index] == 6 && p->state != 0x11 && p->state != 0x12 && shot_exists(p->slots[index]) == 0) {
        p->unkEC4 = 1;
    }
    player_change_gadget((s32) p, p->slots[index]);
    sound_play(0x17);
    player_save_gadgets((s32) p);
    return 0;
}

s32 player_new_gadget_end(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_s0;

    temp_s1 = player_get(0);
#ifdef VERSION_SCPS_15025
    if (arg0 != 0) {
        /* A new gadget: the slot it goes to and what was there before. */
        if (M2C_FIELD(temp_s1, s8 *, 0xB3E) != 0) return 1;
        if (D_003B20A0.stage == 0x1E) return 1;
        M2C_FIELD(temp_s1, s32 *, 0xB10) = arg1;
        M2C_FIELD(temp_s1, s32 *, 0xB6C) = M2C_FIELD(temp_s1, s32 *, 0xB0C);
        M2C_FIELD(temp_s1, s32 *, 0xB0C) = arg1;
        M2C_FIELD(temp_s1, f32 *, 0xB60) = 0.0f;
        M2C_FIELD(temp_s1, f32 *, 0xB64) = 0.0f;
        M2C_FIELD(temp_s1, s32 *, 0xB70) = M2C_FIELD(temp_s1, s32 *, 0xB74) = M2C_FIELD((arg1 * 4) + temp_s1, s32 *, 0xAFC);
        M2C_FIELD(temp_s1, s8 *, 0xB3E) = 1;
        M2C_FIELD(temp_s1, s8 *, 0xB3F) = 0;
        sound_play(2);
        goto done;
    }
#else
    if (arg0 != 0) return 1;
#endif
    var_s0 = -1;
    if (M2C_FIELD(temp_s1, s8 *, 0xB3E) == 0) return 1;
    if (M2C_FIELD(gadget_entry(M2C_FIELD(temp_s1, s32 *, 0xB70)), s8 *, 0x43) != 1) {
        M2C_FIELD(temp_s1, s32 *, 0xB70) = (s32) M2C_FIELD(temp_s1, s32 *, 0xB74);
    }
    temp_a2 = M2C_FIELD(temp_s1, s32 *, 0xB6C);
    var_a1 = M2C_FIELD(temp_s1, s32 *, 0xB70);
    for (var_a0 = 0; var_a0 < 4; var_a0++) {
        if ((var_a0 != temp_a2) && (M2C_FIELD((var_a0 * 4) + temp_s1, s32 *, 0xAFC) == var_a1)) {
            var_s0 = var_a0;
            break;
        }
    }
    if (arg1 >= 0) {
        if (M2C_FIELD(((arg1 * 4) + temp_s1), s32 *, 0xAFC) == var_a1) {
            player_set_slot(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB74), temp_a2);
            player_set_slot(temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB70), arg1);
        } else {
            if (var_s0 >= 0) {
                temp_v0 = M2C_FIELD(temp_s1, s32 *, 0xB74);
                M2C_FIELD(temp_s1, s32 *, 0xB70) = temp_v0;
                var_a1 = temp_v0;
            }
            player_set_slot(temp_s1, var_a1, temp_a2);
        }
        player_select_slot((Player *) temp_s1, arg1, 0);
    } else {
        player_set_slot(temp_s1, var_a1, temp_a2);
        if (var_s0 >= 0) {
            var_a1 = M2C_FIELD(temp_s1, s32 *, 0xB74);
            player_set_slot(temp_s1, var_a1, var_s0);
        }
        player_select_slot((Player *) temp_s1, M2C_FIELD(temp_s1, s32 *, 0xB6C), 1);
    }
    M2C_FIELD(temp_s1, s8 *, 0xB3E) = 0;
    M2C_FIELD(temp_s1, s8 *, 0xB3F) = 0;
    sound_play(5);
#ifdef VERSION_SCPS_15025
done:
#endif
    return 0;
}
