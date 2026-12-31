#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* One point of a model. The names are guesses. */
typedef struct {
    VecUnion place;
    VecUnion normal;
    VecUnion uv;
    VecUnion color;
} ModelPoint;

typedef struct {
    Handle self;
    /* matching device: a union, because the game reads the kind again after the matrix is written. What else it holds is unknown. */
    union {
        s32 kind;
        s16 half;
    } k;
    s32 unk14;
    s32 count;
    s32 pad1C;
    ModelPoint points[24];
    u8 drawn[0x600]; /* AutoModel_DrawKick puts the points on the screen here */
    s128 matrix[4];
    s128 unkC60;
} AutoModel; /* size 0xC70 */

f32 float_cos(f32);
void memory_clear(void *, s32);
f32 random_fraction_signed(void);
f32 random_fraction(void);
Handle func_00249DA0(s32, char *);
void *win_memory_checked(Handle *, char *, s32, char *);
extern char D_005172C8[], D_005172D8[], D_00535370[];

/* Makes a model with the points of a shape. Only the kind 0x123 has points: a strip in twelve parts with uneven edges. */
Handle AutoModel_Alloc(s32 kind, s32 parts) {
    Handle handle = func_00249DA0(0xC70, D_00535370);
    AutoModel *model = win_memory_checked(&handle, D_005172C8, EUROPE(BY_VERSION(0xC1A, 0xB77), 0xC20), D_005172D8);

    memory_clear(model, 0xC70);
    model->self = handle;
    model->k.kind = kind;
    model->unk14 = 0;
    model->unkC60 = vec_unit_w();
    mat_identity(model->matrix);
    switch (model->k.kind) {
    case 0x123: {
        s32 i, k;
        f32 step = 12.0f / parts;
        VecUnion at;
        f32 depth = 0.2f;
        f32 left = -6.0f;

        model->count = parts * 2 + 2;
        at.v = vec_set(left, -2.5f, depth, 1.0f);
        for (i = 0; i < model->count; i += 2) {
            f32 angle = random_fraction_signed() * 6.2831851f;
            s128 way = vec_set(float_cos(angle), float_cos(angle - 1.5707963f), 0.0f, 0.0f);
            f32 wide = random_fraction_signed() * 2.5f * 0.33333332f;
            f32 high = random_fraction_signed() * 2.5f * 0.33333332f;

            model->points[i].place.v = vec_add(at.v, vec_mul(way, vec_set(wide, high, 0.0f, 0.0f)));
            at.v = vec_add(at.v, vec_set(step, 0.0f, 0.0f, 0.0f));
        }
        at.v = vec_set(left, 2.5f, depth, 0.0f);
        for (i = 1; i < model->count; i += 2) {
            f32 angle = random_fraction_signed() * 6.2831851f;
            f32 up = float_cos(angle);
            f32 down = float_cos(angle - 1.5707963f);

            model->points[i].place.v = vec_add(at.v, vec_mul(vec_set(up, down, 0.0f, 0.0f), vec_set(0.8333333f, 0.8333333f, 0.0f, 0.0f)));
            at.v = vec_add(at.v, vec_set(step, 0.0f, 0.0f, 0.0f));
        }
        for (k = 0; k < model->count; k++) {
            f32 r, g, b, a;

            model->points[k].normal.v = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
            r = random_fraction() * 128.0f;
            g = random_fraction() * 128.0f;
            b = random_fraction() * 128.0f;
            a = random_fraction() * 128.0f;
            model->points[k].color.v = vec_set(r, g, b, a);
        }
        model->points[0].uv.v = vec_set(0.3f, 0.0f, 1.0f, 0.0f);
        model->points[1].uv.v = vec_set(0.7f, 0.0f, 1.0f, 0.0f);
        model->points[2].uv.v = vec_set(0.3f, 1.0f, 1.0f, 0.0f);
        model->points[3].uv.v = vec_set(0.7f, 1.0f, 1.0f, 0.0f);
        break;
    }
    }
    return handle;
}
