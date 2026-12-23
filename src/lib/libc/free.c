#include "common.h"
#include "m2c_macros.h"

M2C_UNK __malloc_lock();
M2C_UNK __malloc_unlock();
M2C_UNK _free_r();
extern s32 _impure_ptr[];

void free(s32 arg0) {
    __malloc_lock(_impure_ptr[0]);
    _free_r(_impure_ptr[0], arg0);
    __malloc_unlock(_impure_ptr[0]);
}
