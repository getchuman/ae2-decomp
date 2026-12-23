#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001383C0(s32 arg0) {
    s128 temp_v0;

    temp_v0 = (s128) 0;
    return vec_add(M2C_FIELD(arg0, s128 *, 0x10), pcpyld(pcpyud(temp_v0, temp_v0), pextlw(low_float(prot3w(M2C_FIELD(arg0, s128 *, 0x40))) * 3.9999998f, temp_v0)));
}
