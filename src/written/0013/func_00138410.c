#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00138410(s32 arg0, f32 fparg0, f32 fparg1) {
    /* Matching device: keep the intermediate x update in a1 before
     * replacing z, using the packed operations from vec_with_x/z. */
    register s128 v __asm__("$3") = M2C_FIELD(arg0, s128 *, 0x10);
    s128 low, high;
    register s128 point __asm__("$5");
    register s128 result __asm__("$2");

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(fparg0));
    low = prot3w(low);
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%1,%2" : "=r"(point) : "r"(high), "r"(low));
    high = pcpyud(point, point);
    high = prot3w(pextlw(fparg1, high));
    __asm__("pcpyld %0,%2,%1" : "=r"(result) : "r"(point), "r"(high));
    M2C_FIELD(arg0, s128 *, 0x10) = result;
}
