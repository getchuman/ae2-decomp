#include "common.h"
#include "vu0.h"

void func_0026B408(void *, s128);
extern s128 D_0048C850[];

void func_00241D78(void *obj, s128 position) {
    union { s128 v; f32 f[4]; } value;

    value.v = position;
    value.v = vec_add(value.v, D_0048C850[0]);
    func_0026B408(obj + 0x240, value.v);
}
