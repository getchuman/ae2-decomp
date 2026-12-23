#include "common.h"
#include "m2c_macros.h"

M2C_UNK __malloc_lock();
M2C_UNK __malloc_unlock();
s32 _realloc_r();
extern s32 _impure_ptr[];

s32 realloc(s32 arg0, s32 arg1) {
    s32 temp_s1;

    __malloc_lock(_impure_ptr[0]);
    temp_s1 = _realloc_r(_impure_ptr[0], arg0, arg1);
    __malloc_unlock(_impure_ptr[0]);
    return temp_s1;
}
