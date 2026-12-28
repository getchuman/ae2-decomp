#include "common.h"
#include "mmi.h"

void *func_0017E9F8(s128);
void func_002C3D58(void);
s128 func_001DA888(void *);
s128 func_001DA898(void *);
void func_0017F760(s128, s128, s128, s128, s128);

void func_0017FE78(s128 pos) {
    void *obj = func_0017E9F8(pos);

    if (obj != NULL) {
        /* Keep the return value in v0 until the direction argument is ready. */
        s128 p;
        register s128 other __asm__("$2");
        register s128 d __asm__("$5");
        register s128 forward __asm__("$6");
        register s128 high __asm__("$7");
        s128 zero;
        register s32 unit __asm__("$2");

        func_002C3D58();
        p = func_001DA888(obj);
        other = func_001DA898(obj);
        /* Match the MMI unit Z construction with explicit argument registers. */
        zero = 0;
        __asm__ volatile("pcpyud %0,%1,%1" : "=r"(forward) : "r"(zero));
        __asm__("por %0,$0,%1" : "=r"(d) : "r"(other));
        unit = 0x3F800000;
        __asm__("" : "+r"(forward), "+r"(unit));
        high = forward;
        __asm__ volatile("pextlw %0,%1,%0" : "+r"(high) : "r"(unit));
        __asm__("por %0,$0,%1" : "=r"(forward) : "r"(high));
        __asm__("prot3w %0,%0" : "+r"(forward));
        __asm__("pcpyld %0,%0,%1" : "+r"(forward) : "r"(zero));
        func_0017F760(p, d, forward, forward, 0);
    }
}
