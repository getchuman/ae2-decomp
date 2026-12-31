#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
#include "version.h"
f32 float_cos(f32);
s32 object_find(s128);
s32 func_001DA6F8(s32);
s128 object_position(s32);
s128 func_00335FB0(s32);

/* The names are guesses. */
typedef struct {
    ScriptValue name;
    ScriptValue target;
} Place;

extern ScriptValue D_004DD780;
extern Place D_004DE740[];
extern ScriptValue D_00526370;

/* The table holds six pairs of keys. The second key selects the object
 * whose position is projected using the scratchpad matrix. */
s32 func_0033DFE0(s32 arg0, s32 task, s32 work) {
    s128 projected;
    s32 index;
    s32 target;

    M2C_MEMBER(work, s32 *, 0x3C4) = M2C_MEMBER(work, s32 *, 0x3C0);
    for (index = 0; index < 6; index++) {
        if (vec_equal(*(s128 *) &D_004DD780, D_004DE740[index].name.q)) {
            M2C_MEMBER(work, s32 *, 0x3C0) = index;
            break;
        }
    }
    if (vec_equal(D_004DD780.q, D_00526370.q)) {
        M2C_MEMBER(work, s32 *, 0x3C0) = 1;
    }
    if (M2C_MEMBER(work, s32 *, 0x3C4) != M2C_MEMBER(work, s32 *, 0x3C0)) {
        M2C_MEMBER(task, u32 *, 0x360) = 1;
    }
    switch (M2C_MEMBER(task, u32 *, 0x360)) {
    case 0:
        break;
    case 1:
        M2C_MEMBER(task, u32 *, 0x360) = 2;
        M2C_MEMBER(work, f32 *, 0x3E0) = 0.0f;
        M2C_MEMBER(work, s32 *, 0x3CC) = FRAMES(0xB4);
        M2C_MEMBER(work, s32 *, 0x3C8) = 1;
        break;
    case 2:
        M2C_MEMBER(work, f32 *, 0x3E0) += (1.0f - M2C_MEMBER(work, f32 *, 0x3E0)) * 0.10000003f;
        if (M2C_MEMBER(work, s32 *, 0x3CC)-- < 0) {
            M2C_MEMBER(task, u32 *, 0x360) = 3;
        }
        M2C_MEMBER(work, f32 *, 0x3DC) += 0.03f;
        M2C_MEMBER(work, f32 *, 0x3DC) = float_mod(M2C_MEMBER(work, f32 *, 0x3DC) + 0.03f, 1.5707963f);
        M2C_MEMBER(work, f32 *, 0x3D8) = float_cos(M2C_MEMBER(work, f32 *, 0x3DC) - 1.5707963f) * 0.02f;
        target = func_001DA6F8(object_find(D_004DE740[M2C_MEMBER(work, s32 *, 0x3C0)].target.q));
        mat_identity((void *)0x70003210);
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_add(object_position(target), vec_with_y((s128) 0, 10.0f));
        projected = func_00335FB0(0x70003210);
        M2C_MEMBER(work, f32 *, 0x3D0) = low_float(projected);
        M2C_MEMBER(work, f32 *, 0x3D4) = low_float(prot3w(projected));
        M2C_MEMBER(work, s32 *, 0x3C8) = low_word(prot3w(pcpyud_a0(projected)));
        break;
    case 3:
        M2C_MEMBER(work, f32 *, 0x3E0) *= 0.95f;
        break;
    case 4:
        return 1;
    }
    return 0;
}
