#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
void func_0024B240(Handle *, s128, s32, s128);
extern M2C_UNK D_0051A610[];
void func_00249108(Handle *arg0, s32 arg1) {
    Handle c = *arg0;
    func_0024B240(&c, M2C_FIELD((void *)D_0051A610, s128 *, 0), 6, vec_words(arg1, 0, 0, 0));
}
