#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

/* The names are guesses. The load of a model number waits for the 128-bit stores of the matrix, so
   the four numbers are part of a union with a 128-bit value. */
typedef struct {
    u8 unk0[0x3C0];
    s32 owners[4];
    u8 unk3D0[0x10];
    VecUnion models;
    s32 lights[4];
    s128 pos[4];
    u8 unk440[0x10];
    s32 left[4];
    u8 unk460[4];
    s32 state[4];
    f32 unk474, unk478;
    s32 unk47C;
} Work;

#define PLACE ((Matrix *) 0x70003210)

void func_001D3118(s32, s128, Matrix *, s32, u64);
s128 object_position(s32);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
void camera_shake(f32, f32, f32, s32);
void t_expanim_start_slot(s32, Work *, s32);
void stage_object_step(s32, Work *, s32);
s32 func_0033B780(s32);
s32 func_0033BA90(s32, Work *);
void arr_delete(s32);
void arr_set_matrix(s32, Matrix *);
void arr_hide(s32);
void arr_unhide(s32);

static inline void matrix_place(Matrix *m, s128 pos) {
    mat_translation(m, &pos);
}

/* The inner loops use the counter of the outer one, so the outer loop ends after them. */
s128 t_expanim_step(s32 arg0, Work *work) {
    s32 i;

    stage_object_step(arg0, work, 0);
    func_0033BA90(arg0, work);
    for (i = 0; i < 4; i++) {
        s32 entity;

        if (work->owners[i] == 0) {
            continue;
        }
        entity = func_0033B780(work->owners[i]);
        if (entity == 0) {
            continue;
        }
        if (func_001DA8C8(entity) & 0x30000) {
            work->state[i] = 1;
            work->pos[i] = object_position(entity);
        }
        switch (work->state[i]) {
        case 1:
            camera_shake(work->unk474, work->unk478, 0.0f, work->unk47C);
            t_expanim_start_slot(arg0, work, i);
            work->state[i] = 2;
            /* fall through */
        case 2:
            for (i = 0; i < 4; i++) {
                if (work->models.w[i] >= 0) {
                    if (work->left[i] < FRAMES(60)) {
                        if (work->left[i] & 2) {
                            arr_hide(work->models.w[i]);
                        } else {
                            arr_unhide(work->models.w[i]);
                        }
                    }
                    matrix_place(PLACE, work->pos[i]);
                    arr_set_matrix(work->models.w[i], PLACE);
                    func_001D3118(work->lights[i], 0, PLACE, 1, (u32) func_001DA978(arg0));
                    if (work->left[i] < 0) {
                        work->state[i] = 3;
                    }
                    work->left[i]--;
                }
            }
            break;
        case 3:
            for (i = 0; i < 4; i++) {
                if (work->models.w[i] >= 0) {
                    arr_delete(work->models.w[i]);
                    work->models.w[i] = -1;
                }
            }
            break;
        }
    }
    return 0;
}
