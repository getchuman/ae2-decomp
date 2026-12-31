#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
typedef struct { s32 v; } __attribute__((packed)) Word;
extern s128 D_004E6810[];

s128 func_00200588(s32);
s32 func_001E1910(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 move_path_new(s32, s32);
s32 body_set_motion(s32, s128);
void func_001E32A8(s32, s32);
void body_set_direction(s32, s128);

s32 monkey_skier_lift_start(s32 arg0) {
    s32 owner;
    s32 work;
    s32 a;
    s32 b;
    Word in;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    a = monkey_model(owner);
    b = monkey_sensor(owner);
    in = *(Word *) func_001FEE58(arg0);
    M2C_FIELD(work, AnyField *, 0).w = move_path_new(func_001E1910(*(s32 *) &in), 1);
    body_set_motion(a, D_004E6810[0]);
    body_set_direction(a, func_00200588(M2C_FIELD(work, s32 *, 0)));
    func_001E32A8(b, 0);
    return 1;
}
