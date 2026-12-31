#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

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
s128 func_001DA888(s32);
s32 func_001DA8C8(s32);
s32 func_001DA978(s32);
void func_00272058(f32, f32, f32, s32);
void func_002EE4B8(s32, Work *, s32);
void func_00339388(s32, Work *, s32);
s32 func_0033B780(s32);
s32 func_0033BA90(s32, Work *);
void func_00345B60(s32);
void func_00345B88(s32, Matrix *);
void func_00345CA0(s32);
void func_00345D00(s32);

static inline void matrix_place(Matrix *m, s128 pos) {
    mat_translation(m, &pos);
}

/* The inner loops use the counter of the outer one, so the outer loop ends after them. */
s128 func_002EE168(s32 arg0, Work *work) {
    s32 i;

    func_00339388(arg0, work, 0);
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
            work->pos[i] = func_001DA888(entity);
        }
        switch (work->state[i]) {
        case 1:
            func_00272058(work->unk474, work->unk478, 0.0f, work->unk47C);
            func_002EE4B8(arg0, work, i);
            work->state[i] = 2;
            /* fall through */
        case 2:
            for (i = 0; i < 4; i++) {
                if (work->models.w[i] >= 0) {
                    if (work->left[i] < 60) {
                        if (work->left[i] & 2) {
                            func_00345CA0(work->models.w[i]);
                        } else {
                            func_00345D00(work->models.w[i]);
                        }
                    }
                    matrix_place(PLACE, work->pos[i]);
                    func_00345B88(work->models.w[i], PLACE);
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
                    func_00345B60(work->models.w[i]);
                    work->models.w[i] = -1;
                }
            }
            break;
        }
    }
    return 0;
}
