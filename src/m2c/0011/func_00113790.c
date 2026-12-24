#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "any_field.h"
typedef struct { s32 v; } __attribute__((packed)) Word;
extern s128 D_004E6810[];

s128 func_00200588(s32);
s32 func_001E1910(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_002001F0(s32, s32);
s32 func_00208480(s32, s128);
void func_001E32A8(s32, s32);
void func_00207D88(s32, s128);

s32 func_00113790(s32 arg0) {
    s32 owner;
    s32 work;
    s32 a;
    s32 b;
    Word in;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    a = func_001FE678(owner);
    b = func_001FE660(owner);
    in = *(Word *) func_001FEE58(arg0);
    M2C_FIELD(work, AnyField *, 0).w = func_002001F0(func_001E1910(*(s32 *) &in), 1);
    func_00208480(a, D_004E6810[0]);
    func_00207D88(a, func_00200588(M2C_FIELD(work, s32 *, 0)));
    func_001E32A8(b, 0);
    return 1;
}
