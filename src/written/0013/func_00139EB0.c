#include "vu0.h"
#include "m2c_macros.h"

void func_0013A080(s32);
void func_00139B30(s32, s128, s32, s32);
s128 func_0017E868(s128, s128, u64);
void func_001AE590(s32, s32, s128, s128, s128, s128);
extern f32 D_0052CF0C;

void func_00139EB0(s32 object, s128 target, s128 first, s128 secondArg, s32 mode, f32 speed, f32 accel) {
    register s32 actor __asm__("$20") = object;
    /* Keep the endpoint and control vectors in their original registers. */
    s128 origin = *M2C_FIELD(actor, s128 **, 0);
    f32 distance;
    register s128 second __asm__("$16") = secondArg;
    register s32 active __asm__("$7");
    func_0013A080(actor);
    distance = vec_x(vec_distance(target, origin));
    active = 1;
    if (distance < D_0052CF0C) {
        func_00139B30(actor, target, 0, active);
        return;
    }
    M2C_FIELD(actor, f32 *, 0x30) = speed;
    M2C_FIELD(actor, f32 *, 0x34) = accel;
    M2C_FIELD(actor, s32 *, 0x38) = mode;
    M2C_FIELD(actor, s32 *, 0x3C) = 0;
    M2C_FIELD(actor, s32 *, 8) = active;
    M2C_FIELD(actor, s128 *, 0x10) = target;
    M2C_FIELD(actor, s128 *, 0x20) = second;
    M2C_FIELD(actor, s32 *, 0x40) = active;
    M2C_FIELD(actor, s32 *, 0x44) = active;
    M2C_FIELD(actor, s32 *, 0x100) = active;
    if (low_float(prot3w(origin)) == low_float(prot3w(target))) {
        M2C_FIELD(actor, s32 *, 0x3C) = active;
    }
    first = vec_add(origin, vec_scale(first, distance * 0.5f));
    second = vec_sub(target, vec_scale(second, distance * 0.5f));
    first = func_0017E868(origin, first, 0);
    second = func_0017E868(target, second, 0);
    func_001AE590(actor + 0x50, 1, origin, first, second, target);
}
