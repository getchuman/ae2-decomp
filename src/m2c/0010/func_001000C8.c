#include "common.h"
#include "mmi.h"

typedef union {
    s128 q;
    s32 w[4];
} Name;
typedef struct {
    s32 name[4];
    s32 time;
    s32 flags;
    s32 unk18[2];
} Params;

s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FE678(s32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void func_00208660(s32);

s32 func_001000C8(s32 task) {
    s32 owner = func_001FEE50(task);
    s32 *work = (s32 *)func_001FEE58(task);
    s32 object = func_001FE678(owner);
    Params params = *(Params *)func_001FEE58(task);

    *work = func_00208480(object, ((Name *)params.name)->q);
    if (params.time != 0) {
        *work = params.time;
    }
    if (params.flags & 1) {
        func_00208588(object, 0.0f);
        func_00208660(object);
    }
    return 1;
}
