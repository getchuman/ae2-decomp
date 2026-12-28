#include "script_stack.h"

void func_00381D40(void *, void *);
void func_00381698(void *, s32);
void func_00382030(void *);
double func_0038FF90(s32);
void func_00381B50(void *, double);
void func_003820D8(void *, s32);
void func_00382D60(void *, s32, s32);
void func_00381510(void *, s32);
void func_00381C20(void *, void *);
double func_003818F8(void *, s32);
s32 func_00390048(double);

s32 func_001B66A8(void **vm, s128 name) {
    s32 result;
    s128 key = name;
    /* The script call reserves space for up to 16 arguments. */
    s32 capacity = 16;
    s128 values[capacity];
    s32 count = D_003B20A0.secondary->top - D_003B20A0.secondary->saved[D_003B20A0.secondary->depth - 1];
    s32 i;

    func_00381D40(*vm, &key);
    func_00381698(*vm, 1);
    func_00382030(*vm);
    for (i = 0; i < count; i++) {
        s128 *p = &values[i];
        void *state = *vm;

        *p = D_003B20A0.secondary->stack[i + D_003B20A0.secondary->saved[D_003B20A0.secondary->depth - 1]];
        func_00381B50(state, func_0038FF90(i));
        func_00381C20(*vm, p);
        func_003820D8(*vm, 2);
    }
    func_00382D60(*vm, 1, 1);
    result = func_00390048(func_003818F8(*vm, 1));
    func_00381510(*vm, -2);
    return result;
}
