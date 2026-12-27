#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s32 func_001E2AC8(s32 arg0) {
    /* The nested routine receives its enclosing frame in v0. */
    register void *chain __asm__("$2");
    void *volatile saved_chain;
    f32 sp10_x;
    register void *temp_a2 __asm__("$6");
    void *temp_a2_2;
    register void *owner __asm__("$5");
    __asm__("" : "=r"(chain));
    temp_a2 = chain;
    __asm__("" : "+r"(temp_a2));
    saved_chain = chain;
    __asm__("" ::: "memory");
    owner = M2C_FIELD(temp_a2, void **, 0);
    sp10_x = vec_x(vec_distance(M2C_FIELD(owner, s128 *, 0x120), M2C_FIELD(arg0, s128 *, 0x10)));
    __asm__("" ::: "memory");
    temp_a2_2 = M2C_FIELD(temp_a2, void **, 0);
    M2C_FIELD(arg0, f32 *, 4) = sp10_x;
    if (sp10_x < M2C_FIELD(M2C_FIELD(temp_a2_2, void **, 0x110), f32 *, 4)) {
        M2C_FIELD(temp_a2_2, void **, 0x110) = (void *) arg0;
    }
    M2C_FIELD(temp_a2_2, s32 *, 0x114) = (s32) (M2C_FIELD(temp_a2_2, s32 *, 0x114) + 1);
    return arg0 + 0x30;
}
