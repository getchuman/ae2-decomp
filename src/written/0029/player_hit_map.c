#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_003E01C0.h"
#include "game.h"

static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
f32 float_cos(f32);
s128 sound_play(s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 gadget_find_hits(void);
void gadget_show_hits(void);
s32 player_attack_number(void);
void player_hit_stop(s32, s32);

typedef struct { s32 masks[2]; } MaskPair;
extern MaskPair D_00535930[];
extern s128 D_0051EF60;

void player_hit_map(s32 arg0) {
    u8 sp[0x70] __attribute__((aligned(16)));
    f32 dot;
    f32 temp_f0;
    f32 var_f0;
    s128 temp_s0;
    s128 var_s0;
    s128 var_s2;
    s128 var_v1;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s6;

    if ((M2C_FIELD(arg0, s8 *, 0x370) != 0) && (D_003B20A0.pause == 0) && (M2C_FIELD(arg0, f32 *, 0x884) > 0.0f) && (M2C_FIELD(arg0, s8 *, 0x88C) == 0) && (M2C_FIELD(arg0, s32 *, 0x890) != player_attack_number())) {
        if ((M2C_FIELD(arg0, s32 *, 0x364) != 0x30) && (M2C_FIELD(arg0, s32 *, 0xAF0) == 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0xB14) - 1) < 2U)) {
            /* Copy the two collision masks (7, 8) from the retail table. */
            M2C_FIELD(sp, MaskPair *, 0) = D_00535930[0];
            var_s6 = 0;
            var_s3 = 0;
            do {
                if ((var_s3 != 1) || (var_f0 = 0.3f, (M2C_FIELD(arg0, s32 *, 0xB14) != 2))) {
                    var_f0 = 1.0f;
                }
                temp_v0 = map_hit_line(M2C_FIELD(arg0, VecUnion *, 0xBC0).v, vec_add_xyz(M2C_FIELD(arg0, VecUnion *, 0xBC0).v, vec_scale(M2C_FIELD(arg0, VecUnion *, 0xBD0).v, var_f0)), (s32) (sp + 0x10), (s32) (sp + 0x20), M2C_FIELD(element_4((void *) (sp), var_s3), s32 *, 0), (u32)arg0);
                if (temp_v0 != 1) {
                    if (temp_v0 == 2) {
                        M2C_FIELD(sp, VecUnion *, 0x30).v = vec_dot(vec_axis_y(), M2C_FIELD(sp, VecUnion *, 0x20).v);
                        dot = M2C_FIELD(sp, VecUnion *, 0x30).f[0];
                        if (dot < float_cos(1.0471974f)) {
                            goto block_16;
                        }
                    }
                    goto block_37;
                }
block_16:
                if (temp_v0 == 2) {
                    var_s0 = M2C_FIELD(sp, VecUnion *, 0x10).v;
                    var_s2 = M2C_FIELD(sp, VecUnion *, 0x20).v;
                    goto block_24;
                }
                if (map_hit_line(M2C_FIELD(arg0, VecUnion *, 0x6A0).v, M2C_FIELD(arg0, VecUnion *, 0xBC0).v, (s32) (sp + 0x40), (s32) (sp + 0x50), 7, 0) == 2) {
                    var_s0 = M2C_FIELD(sp, VecUnion *, 0x40).v;
                    var_s2 = M2C_FIELD(sp, VecUnion *, 0x50).v;
block_24:
                    var_v1 = var_s0;
                } else {
                    var_s0 = M2C_FIELD(arg0, VecUnion *, 0xB90).v;
                    var_s2 = vec_scale_xyz(M2C_FIELD(arg0, VecUnion *, 0x8E0).v, -1.0f);
                    var_v1 = M2C_FIELD(arg0, VecUnion *, 0xBC0).v;
                }
                M2C_FIELD(sp, VecUnion *, 0x60).v = vec_dot(M2C_FIELD(arg0, VecUnion *, 0x8E0).v, vec_normalize(vec_with_y(vec_sub(var_v1, M2C_FIELD(arg0, VecUnion *, 0x8A0).v), 0.0f)));
                if ((*(f32 *)(sp + 0x60)) > 0.5f) {
                    if (gadget_find_hits() > 0) {
                        var_s3 += 1;
                        gadget_show_hits();
                    } else {
                        temp_s0 = vec_set((low_float(var_s0) * 0.75f) + (M2C_FIELD(arg0, f32 *, 0x8A0) * 0.25f), (low_float(prot3w(var_s0)) * 0.5f) + (M2C_FIELD(arg0, f32 *, 0x694) * 0.5f), (low_float(pcpyud_a0(var_s0)) * 0.75f) + (M2C_FIELD(arg0, f32 *, 0x8A8) * 0.25f), 1.0f);
                        if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0xB) < 2U) {
                            player_hit_stop(0, 6);
                        } else {
                            player_hit_stop(1, 6);
                            temp_f0 = M2C_FIELD(arg0, f32 *, 0x524) - M2C_FIELD(arg0, f32 *, 0x530);
                            M2C_FIELD(arg0, f32 *, 0x534) = 1.0f;
                            M2C_FIELD(arg0, f32 *, 0x530) = (f32) -0.05f;
                            M2C_FIELD(arg0, f32 *, 0x524) = temp_f0;
                        }
                        if (var_s6 == 0) {
                            var_s6 = 1;
                            effect_make_turned(D_0051EF60, temp_s0, var_s2, 1.0f);
                            camera_shake(0.3f, 15.0f, 0.0f, 0xF);
                            sound_play(0x1C5);
                        }
                        M2C_FIELD(arg0, s32 *, 0xC40) = (s32) D_003E01C0.unk78;
                        M2C_FIELD(arg0, s32 *, 0x890) = player_attack_number();
                        goto block_37;
                    }
                } else {
block_37:
                    var_s3 += 1;
                }
            } while (var_s3 < 2);
        }
    }
}
