#include "settings.h"
#include "vu0.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_001C9108(void *, f32);
void func_001C9178(void *, f32);
void func_001C91E8(void *, f32);
s32 func_003458C8(s128, void *);

extern ScriptValue D_004DE9B0;
extern ScriptValue D_004DE9C0;
extern ScriptValue D_004DE9D0;
extern ScriptValue D_004DE9E0;
extern ScriptValue D_004DE9F0;
extern ScriptValue D_004DEA00;
extern ScriptValue D_004DEA10;
extern ScriptValue D_004DEA20;
extern ScriptValue D_004DEA30;
extern ScriptValue D_004DEA40;
extern ScriptValue D_004DEA50;
extern ScriptValue D_004DEA60;

static inline s32 setting_read(ScriptValue *name, s128 *to) {
    if (func_0019F108(name->q) != 0) {
        *to = func_0019F128(name->q);
        return 1;
    }
    return 0;
}

void func_00344C58(s32 arg0) {
    s32 list = func_0019F030(arg0);

    func_0019F300(list, D_004DE9B0.q, D_004DE9C0.q);
    while (func_0019F340() == 0) {
        s128 matrix[4];
        s128 turn[4];
        VecUnion place;
        VecUnion angle;
        VecUnion scale;
        VecUnion name;
        s32 scaled;

        place.v = func_0019F128(D_004DE9D0.q);
        angle.v = func_0019F128(D_004DE9E0.q);
        if (func_0019F108(D_004DE9F0.q) != 0) {
            scale.v = func_0019F128(D_004DE9F0.q);
            scaled = 1;
        } else {
            scaled = 0;
        }
        name.v = func_0019F128(D_004DEA00.q);
        func_001C9108(matrix, angle.f[0]);
        func_001C9178(turn, angle.f[1]);
        mat_mul(matrix, turn, matrix);
        func_001C91E8(turn, angle.f[2]);
        mat_mul(matrix, turn, matrix);
        if (scaled != 0) {
            mat_scale(matrix, matrix, scale.v);
        }
        ((f32 *) &matrix[3])[0] = place.f[0];
        ((f32 *) &matrix[3])[1] = place.f[1];
        ((f32 *) &matrix[3])[2] = place.f[2];
        func_003458C8(name.v, matrix);
    }
    func_0019F408();
    func_0019F300(list, D_004DEA10.q, D_004DEA20.q);
    while (func_0019F340() == 0) {
        s128 matrix[4];
        s128 turn[4];
        VecUnion place;
        VecUnion angle;
        VecUnion scale;
        VecUnion name;
        s32 scaled;

        place.v = func_0019F128(D_004DEA30.q);
        angle.v = func_0019F128(D_004DEA40.q);
        if (func_0019F108(D_004DEA50.q) != 0) {
            scale.v = func_0019F128(D_004DEA50.q);
            scaled = 1;
        } else {
            scaled = 0;
        }
        name.v = func_0019F128(D_004DEA60.q);
        func_001C9108(matrix, angle.f[0]);
        func_001C9178(turn, angle.f[1]);
        mat_mul(matrix, turn, matrix);
        func_001C91E8(turn, angle.f[2]);
        mat_mul(matrix, turn, matrix);
        if (scaled != 0) {
            mat_scale(matrix, matrix, scale.v);
        }
        ((f32 *) &matrix[3])[0] = place.f[0];
        ((f32 *) &matrix[3])[1] = place.f[1];
        ((f32 *) &matrix[3])[2] = place.f[2];
        func_003458C8(name.v, matrix);
    }
    func_0019F408();
    func_0019F088(list);
}
