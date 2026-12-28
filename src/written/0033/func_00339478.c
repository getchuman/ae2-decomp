#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

void func_001C9178(void *, f32);
void func_001C93B8(void *, s128);
s32 func_003357A8(void *, s128);

#define PARENT ((s128 *)0x70003210)
#define LOCAL ((s128 *)0x70003250)
#define ROTATION ((s128 *)0x70003290)
#define TURN ((s128 *)0x700032D0)
#define TRANS(m) M2C_MEMBER(0x70003000, s128 *, m)

/* Matching device: keep the translation on the stack and reuse the same
   address register for the scratchpad stores and matrix copies. */
void func_00339478(s32 owner, s128 position, s128 velocity, s128 angles, s32 actor, s128 *matrix) {
    volatile s128 origin;
    s128 translation;
    s128 delta;
    register s128 result __asm__("$3");
    register s128 *scratch __asm__("$2");
    int flags = M2C_FIELD(actor, int *, 0x2DC);
    if (!matrix) {
        mat_identity(PARENT);
        origin = vec_unit_w();
    } else {
        origin = matrix[3];
        mat_copy(PARENT, matrix);
        {
            register s128 unit __asm__("$3") = vec_unit_w();
            __asm__("" : "+r"(unit) : : "$2");
            scratch = (s128 *)0x70003000;
            scratch[36] = unit;
        }
    }
    if (M2C_FIELD(actor, int *, 0x260) < 0 && !M2C_FIELD(actor, int *, 0x2E0)) return;
    mat_identity(ROTATION);
    if (flags & 2) {
        f32 amount = M2C_FIELD(actor, f32 *, 0xB0);
        f32 turn;
        amount += (1.0f - amount) * 0.60000003f;
        M2C_FIELD(actor, f32 *, 0xB0) = amount;
        func_003357A8(LOCAL, vec_lerp(M2C_FIELD(actor, s128 *, 0xA0), M2C_FIELD(actor, s128 *, 0x90), amount));
        turn = M2C_FIELD(actor, f32 *, 0xB4);
        if (0.0f < float_abs(turn)) {
            func_001C9178(ROTATION, turn);
            mat_mul(LOCAL, LOCAL, ROTATION);
        }
        if (!(flags & 1)) {
            mat_mul(LOCAL, PARENT, LOCAL);
        } else {
            mat_mul(LOCAL, LOCAL, PARENT);
        }
        result = vec_add_xyz(position, origin);
    } else {
        f32 turn;
        translation = position;
        mat_translation(LOCAL, &translation);
        func_001C93B8(ROTATION, angles);
        turn = M2C_FIELD(actor, f32 *, 0xB4);
        if (0.0f < float_abs(turn)) {
            func_001C9178(TURN, turn);
            mat_mul(ROTATION, ROTATION, TURN);
        }
        mat_mul(LOCAL, LOCAL, ROTATION);
        delta = TRANS(0x280);
        TRANS(0x280) = vec_unit_w();
        if (!(flags & 1)) {
            mat_mul(LOCAL, PARENT, LOCAL);
        } else {
            mat_mul(LOCAL, LOCAL, PARENT);
        }
        result = vec_add_xyz(delta, origin);
    }
    __asm__("" : "+r"(result) : : "$2");
    scratch = (s128 *)0x70003000;
    scratch[40] = result;
    __asm__ volatile("" ::: "$2");
    scratch = LOCAL;
    __asm__("" : "+r"(scratch));
    mat_copy((void *)(actor + 0x130), scratch);
    mat_copy((void *)(actor + 0x170), ROTATION);
}
