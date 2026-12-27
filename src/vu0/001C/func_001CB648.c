#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"

f32 func_001A2C40(f32);
f32 func_00367B48(f32);
extern M2C_UNK D_003AF9FC[];
extern s32 D_003B2118[];

void func_001CB648(f32 fparg0) {
    s128 hoisted;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_a0;
    s32 var_v1;

    var_a0 = D_003B2118[0];
    var_v1 = 0;
    temp_f1 = 1.0f - fparg0;
    if ((u32) (var_a0 - 1) < 0x1EU) {
        var_a0 = *(s32 *)((void *)D_003AF9FC + (var_a0 * 0x30));
        var_v1 = (u32) (M2C_FIELD(var_a0, s8 *, 8) - 0x38) < 2U;
    }
    temp_f0 = temp_f1 * temp_f1;
    temp_f1 = temp_f0 * temp_f0;
    if (var_v1 != 0) {
        hoisted = vec_only_y((temp_f1 * 0.2f));
        matrix_translate(hoisted);
    } else {
        hoisted = vec_only_y((temp_f1 * -0.4f));
        matrix_translate(hoisted);
    }
    matrix_scale(func_00367B48(fparg0 * 8.0f) * 0.03f);
    matrix_rotate_z(((fparg0 * 2.5f) + 0.75f) * 3.1415926f);
    hoisted = vec_only_y((func_001A2C40((fparg0 * 6.2831851f) - 1.5707963f) * -0.5f));
    matrix_translate(hoisted);
}

typedef struct { u8 pad0[0x14]; s32 kind; u8 pad18[0x18]; s32 unk30; u8 pad34[4]; s32 unk38; } Data;
void func_001CAC20(void);
void func_001CB0C8(f32);
void func_001CB1C8(f32);
void func_001CBBE0(f32);
void func_001CC2E8(f32);
extern Data D_003ED470;

void func_001CC9F0(void) {
    s32 t0;
    f32 t = ((f32) D_003ED470.unk38) / ((f32) (D_003ED470.unk30 - 4));
    s32 kind = D_003ED470.kind;
    if (0.9f < t) {
        func_001CB0C8((t - 0.9f) * 10.0f);
    }
    matrix_push();
    /* Separate the first state comparison. */
    do {
        t0 = 1;
    } while (0);
    if (kind == 0) {
        func_001CB1C8(t);
    } else if (kind == t0) {
        func_001CB648(t);
    } else if (kind == 2) {
        func_001CBBE0(t);
    } else {
        func_001CC2E8(t);
    }
    func_001CAC20();
    matrix_pop();
}
