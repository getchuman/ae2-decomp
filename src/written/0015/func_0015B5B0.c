#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"
#include "vu0.h"
extern float fabsf(float);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E88(s32, s128);
s128 func_001383B8(s32);
f32 func_00138548(s32, s128);
s32 func_00138F50(s32);
void func_00139768(s32);
void func_001398A8(s32, s128, s32, f32);
s32 func_0013D1E0(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
void func_001C9178(void *, f32);

void func_0015B5B0(s32 arg0, s32 arg1) {
    /* Matching devices: pin the scaled vector, copy and distance arguments
     * to preserve vector lifetimes and delay-slot scheduling. */
    s128 matrix[4];
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f12;
    s128 temp_a1;
    s128 temp_s0;
    s128 point;
    register s128 deltaVec __asm__("$17");
    register s128 target __asm__("$17");
    s32 actor;
    s32 temp_v0_5;
    s32 index;
    void *action;

    actor = M2C_FIELD(arg1, s32 *, 0);
    if (func_0013D1E0(actor) != 0) {
        func_0017CA68(arg1 + 4, 0xF);
        return;
    }
    temp_a1 = (s128) 0;
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        M2C_FIELD(arg1, s32 *, 0xC) = 0xB4;
        M2C_FIELD(arg1, s32 *, 8) = 1;
    }
    temp_f20 = func_00138548(actor, temp_a1);
    if ((vec_x(vec_length(func_001383B8(actor))) > 50.0f) && (fabsf(temp_f20) < 80.0f)) {
        var_f12 = 0.1745329f;
        if (!(temp_f20 >= 0.0f)) {
            var_f12 = -0.1745329f;
        }
        func_001C9178(matrix, var_f12);
    } else {
        mat_identity(matrix);
    }
    temp_s0 = func_0017C778();
    deltaVec = vec_scale(mat_apply(matrix, func_0017C3B0(temp_s0, func_001383B8(actor))), M2C_FIELD(arg1, f32 *, 0x10));
    {
        s128 base = func_0017C778();
        register s128 delta __asm__("$3") = por_0b(deltaVec);
        __asm__ volatile("" : "+r"(delta));
        target = vec_add(base, delta);
    }
    temp_f21 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_f20_2 = func_0017C4C0(func_0017C778(), target);
    point = func_0017C778();
    {
        register s128 p __asm__("$5");
        register s128 q __asm__("$4");
        p = func_001383B8(actor);
        q = point;
        __asm__ volatile("" : "+r"(q), "+r"(p));
        index = 4;
        if (!(func_0017C4C0(q, p) <= temp_f20_2)) {
            index = 2;
        }
    }
    if (2.9999998f <= func_0017C4C0(func_001383B8(actor), target)) {
        func_001398A8(actor, target, 0, temp_f21);
        {
            s32 offset = index * 0x10 + 0x1A0;
            action = (void *)(arg1 + offset);
        }
        if ((func_00137E88(actor, M2C_FIELD(action, s128 *, 0)) == 0) || (func_00137DE8(actor) == 0)) {
            func_00137CF8(actor, M2C_FIELD(action, s128 *, 0), 1, 0xA);
        }
    } else if (func_00137DE8(actor) == 0) {
        switch (func_00138F50(actor)) {
        case 0: index = 0; break;
        case 1: index = 0x38; break;
        case 2: index = 0x37; break;
        }
        func_00137CF8(actor, M2C_FIELD((index * 0x10 + arg1), s128 *, 0x1A0), 1, 0xA);
    }
    func_00139768(actor);
    temp_v0_5 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
    M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_5;
    if (temp_v0_5 <= 0) {
        func_0017CA68(arg1 + 4, 1);
    }
}
