#include "common.h"

typedef union { s64 halves[2]; s128 v; } Value;
void func_0026AA20(void *, s128);
extern Value D_00519C60;

void func_00241440(void *obj) {
    Value data;

    data.halves[0] = D_00519C60.halves[0];
    data.halves[1] = D_00519C60.halves[1];
    func_0026AA20(obj + 0xC0, data.v);
    func_0026AA20(obj + 0xD0, data.v);
    func_0026AA20(obj + 0xE0, data.v);
    func_0026AA20(obj + 0xF0, data.v);
}
