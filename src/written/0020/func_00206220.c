#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

/* The names are guesses. */
typedef struct Body Body;
typedef struct { u8 unk0[0x50]; s128 offset; } Effect;
typedef struct {
    u8 unk0[0x14];
    Body *model, *unk18, *unk1C;
    s32 unk20;
    u8 unk24[0xC];
    s128 unk30;
    u8 unk40[4];
    s32 unk44;
    u8 unk48[0x2C];
    s32 state;
    Effect *effect;
} Self;

void func_00191DB8(s128, s32);
void func_00192490(s32);
s32 func_001B79C0(s32);
s32 func_001B7A88(s32, s128, f32);
void func_001C99F0(Matrix *, const Matrix *);
void func_001D8480(Effect *, s128, s128);
s128 func_001D8688(Effect *);
s32 func_00205698(void);
void func_00207D68(Body *, s128);
void func_00208198(Body *, Matrix *);
void func_00208668(Body *);
Matrix *func_002087A8(Body *);
s32 func_00281290(s128, s128);
s32 func_002919B0(s128, s128, s32, s32);
extern s128 D_005129D0[];
extern s32 D_00554C30[];

/* One step of the state; a state that is finished goes on with the next one at once. */
s32 func_00206220(Self *self, s32 step) {
    Effect *effect = self->effect;

    self->state += step;
    if (self->state == 0) {
        s128 at = mat_apply(func_002087A8(self->unk18), vec_unit_w());
        Matrix *turned;

        matrix_push();
        turned = func_002087A8(self->unk1C);
        *matrix_top() = *turned;
        func_001C99F0(matrix_top(), matrix_top());
        effect->offset = vec_negate(mat_apply(matrix_top(), at));
        matrix_pop();
        func_001D8480(effect, at, self->unk30);
        func_001B79C0(0x2555);
        if (self->unk20 != 0) {
            func_00192490(self->unk20);
            self->unk20 = 0;
        }
        return func_00206220(self, 1);
    }
    if (self->state == 1) {
        s128 pos;

        matrix_push();
        matrix_identity();
        pos = func_001D8688(effect);
        if (vec_is_zero(pos)) {
            matrix_pop();
            return func_00206220(self, 1);
        }
        matrix_translate(effect->offset);
        func_00207D68(self->model, pos);
        func_00208198(self->model, matrix_top());
        matrix_pop();
        func_00208668(self->model);
        return 0;
    }
    {
        s128 at = mat_apply(func_002087A8(self->unk18), vec_unit_w());

        func_002919B0((s128) 0, at, self->unk44, 0);
        func_00191DB8(at, D_00554C30[0]);
        func_001B7A88(0x1C5, at, 5.0f);
        if (vec_is_nonzero(D_005129D0[0])) {
            func_00281290(D_005129D0[0], at);
        }
    }
    return (s32) func_00205698;
}
