#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
#include "matrix_stack.h"
#include "game.h"

/* matching device: a union preserves the order of the table load and vector stores. */
typedef union { f32 f; s32 w; } Weight;
extern Weight D_004D5930[];
extern s128 D_0051F800[];
extern s128 D_0051F810[];
extern s128 D_0051F820[];
extern s128 D_0051F830[];
extern s128 D_0051F840[];
extern s128 D_0051F850[];
s32 motion_bone_matrix(s32, s128);
s32 func_002B6AC8(s32, s128, s128, s32, s128, s128);

void mat_turn_y(s32, f32);
void motion_bone_turn(s32, s128, s32);

void player_net_cloth(s32 arg0, s32 arg1) {
    s32 flags = D_003B20A0.pause;
    s32 slow = 0;
    s32 move = 1;
    s128 pull;
    s128 off;
    s32 turn;
    s128 v;
    s32 i;

    if (flags & 4) {
        slow = 1;
        move = !(flags & 1);
    } else if (!(flags & 0x38)) {
        move = flags == 0;
    }
    pull =
        vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0xBB0), vec_scale_xyz(vec_add_xyz(M2C_FIELD(arg0, s128 *, 0xB90), M2C_FIELD(arg0, s128 *, 0xBA0)), 0.5f)));
    /* The stride and vector operations suggest three linked segments. */
    if (move) {
        s32 remaining;
        f32 one = 1.0f;
        s32 p = arg0 + 16;

        for (i = 1, remaining = 2; remaining >= 0; remaining--, i++, p += 16) {
            s128 cur;
            f32 k = slow ? 0.3f : 0.6f;

            M2C_FIELD(p, s128 *, 0xC60) = vec_add_xyz(vec_scale_xyz(M2C_FIELD(p, AnyField *, 0xC50).v, k),
                vec_scale_xyz(M2C_FIELD(p, s128 *, 0xC60), one - k));
            M2C_FIELD(p, s128 *, 0xCA0) = vec_scale(M2C_FIELD(p, s128 *, 0xCA0), 0.92f);
            M2C_FIELD(p, s128 *, 0xCA0) = vec_add_xyz(M2C_FIELD(p, s128 *, 0xCA0), vec_scale(pull, D_004D5930[i].f * 0.1f));
            if (!slow) {
                s128 n;
                s128 prev = M2C_FIELD(p, s128 *, 0xC50);
                s128 d;
                f32 max;
                s128 len;

                cur = M2C_FIELD(p, s128 *, 0xC60);
                d = cur;
                d = vec_sub(prev, d);
                len = vec_length(d);
                max = M2C_FIELD(arg0, f32 *, 0xC50) * 1.9999999f;
                if (max < vec_x(len)) {
                    n = vec_sub_xyz(prev, vec_with_length(d, max));
                    M2C_FIELD(p, s128 *, 0xCA0) = (s128) 0;
                    M2C_FIELD(p, s128 *, 0xC60) = n;
                    cur = n;
                }
            } else {
                cur = M2C_FIELD(p, s128 *, 0xC60);
            }
            M2C_FIELD(p, s128 *, 0xC60) = vec_add_xyz(cur, M2C_FIELD(p, s128 *, 0xCA0));
        }
    }

    M2C_FIELD(arg0, s128 *, 0xC60) = ((Matrix *)motion_bone_matrix(M2C_FIELD(arg1, s32 *, 0x40), D_0051F800[0]))->row[3];
    if (M2C_FIELD(arg0, s8 *, 0xC4E) == 0) {
        M2C_FIELD(arg0, AnyField *, 0xC70).v = ((Matrix *)motion_bone_matrix(M2C_FIELD(arg1, s32 *, 0x40), D_0051F810[0]))->row[3];
        M2C_FIELD(arg0, s128 *, 0xC80) = ((Matrix *)motion_bone_matrix(M2C_FIELD(arg1, s32 *, 0x40), D_0051F820[0]))->row[3];
        M2C_FIELD(arg0, s128 *, 0xC90) = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0xC80),
            vec_with_length(vec_sub_xyz(M2C_FIELD(arg0, s128 *, 0xC80), M2C_FIELD(arg0, s128 *, 0xC70)), M2C_FIELD(arg0, f32 *, 0xC50)));
        v = M2C_FIELD(arg0, s128 *, 0x8E0);
        M2C_FIELD(arg0, s128 *, 0xCA0) = vec_scale(v, 0.2f);
        M2C_FIELD(arg0, s128 *, 0xCB0) = vec_scale(v, 0.49999998f);
        M2C_FIELD(arg0, s128 *, 0xCC0) = vec_scale(v, 0.69999993f);
        M2C_FIELD(arg0, s128 *, 0xCD0) = vec_scale(v, 0.99999995f);
        M2C_FIELD(arg0, s8 *, 0xC4E) = 1;
        return;
    }

    mat_set_scale((void *)0x70003290, M2C_FIELD(arg0, f32 *, 0xC50));
    mat_turn_y(0x700032D0, -1.5707961f);
    mat_mul((void *)0x70003290, (void *)0x700032D0, (void *)0x70003290);
    off = vec_sub(M2C_FIELD(arg0, s128 *, 0xBA0), M2C_FIELD(arg0, s128 *, 0xC60));
    turn = func_002B6AC8(0x70003250, M2C_FIELD(arg0, s128 *, 0xBA0),
        vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0xBB0), M2C_FIELD(arg0, s128 *, 0xC60))),
        0, M2C_FIELD(arg0, s128 *, 0xC60),
        vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0xC70), M2C_FIELD(arg0, s128 *, 0xC60))));
    mat_mul((void *)0x70003210, (void *)0x70003250, (void *)0x70003290);
    motion_bone_turn(M2C_FIELD(arg1, s32 *, 0x40), D_0051F830[0], 0x70003210);

    func_002B6AC8(0x70003250, vec_add_xyz(M2C_FIELD(arg0, s128 *, 0xC70), off), (s128) 0, turn, M2C_FIELD(arg0, s128 *, 0xC70),
        vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0xC80), M2C_FIELD(arg0, s128 *, 0xC60))));
    if (slow) {
        mat_set_scale((void *)0x700032D0, 1.3f);
        mat_mul((void *)0x70003250, (void *)0x70003250, (void *)0x700032D0);
    }
    mat_mul((void *)0x70003210, (void *)0x70003250, (void *)0x70003290);
    motion_bone_turn(M2C_FIELD(arg1, s32 *, 0x40), D_0051F840[0], 0x70003210);
    M2C_MEMBER((void *) 0x70003000, s128 *, 0x280) = M2C_FIELD(arg0, s128 *, 0xC80);

    func_002B6AC8(0x70003250, mat_apply((void *)0x70003250, vec_set(0.0f, -2.9999998f, 0.0f, 1.0f)), (s128) 0, turn, M2C_FIELD(arg0, s128 *, 0xC80),
        vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0xC90), M2C_FIELD(arg0, s128 *, 0xC70))));
    mat_mul((void *)0x70003210, (void *)0x70003250, (void *)0x70003290);
    motion_bone_turn(M2C_FIELD(arg1, s32 *, 0x40), D_0051F850[0], 0x70003210);
}
