#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_001E0140(s32, s32, s128);
s32 func_001E0C00(s32);
s32 func_001FE5C0(s32);
void func_001FE5C8(s32, s32);
s32 func_001FE678(s32);

s32 func_0011AAB0(s32 arg0) {
    /* Matching device: retain the result in v0 across the zero test. */
    register s32 actor __asm__("$2");
    void *replacement;
    s32 source;
    register s32 empty __asm__("$5");
    actor = func_001FE5C0(arg0);
    __asm__("" : "+r"(actor));
    {
        /* Same packed comparison as mmi.h vec_is_zero. The empty constraints
          * let the argument copy separate ppach and movn. */
        s32 p;
        s128 e;
        s128 v = M2C_FIELD(actor, s128 *, 0xA0);
        __asm__("pceqw %0,$0,%1" : "=r"(e) : "r"(v));
        __asm__("not %0,$0" : "=r"(empty));
        __asm__("pnor %0,$0,%1" : "=r"(e) : "r"(e));
        __asm__("ppach %0,$0,%1" : "=r"(p) : "r"(e));
        __asm__("" : "+r"(actor) : "r"(p));
        source = actor;
        __asm__("" : "+r"(source), "+r"(p));
        __asm__("movn %0,$0,%1" : "+r"(empty) : "r"(p));
    }
    if (empty == 0) {
        replacement = (void *)func_001E0C00(source);
        M2C_FIELD(replacement, s128 *, 0xA0) = (s128) 0;
        func_001FE5C8(arg0, (s32) replacement);
        func_001E0140(func_001FE678(arg0), (s32) replacement, (s128) 0);
        actor = (s32) replacement;
    }
    return actor;
}
