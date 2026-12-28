#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_001D3CE0(s128, s128, s32, s128 *, s32, s64);

s32 func_001CF9E0(s32 link, s32 arg1) {
    /* Matching device: preserve the packed Y lane and link index allocation. */
    register s32 i __asm__("$17") = arg1;
    s128 normal, end;
    register s32 offset __asm__("$18");
    s32 hit;
    f32 dy = -1.0f;
    register s128 pair __asm__("$2") = pextlw_a0(dy);

    end = vec_add(M2C_FIELD(i * 16 + link, s128 *, 0x20), pcpyld_0b(pair));
    offset = i * 16;
    hit = func_001D3CE0(M2C_FIELD(i * 16 + link, s128 *, 0x20), end, 0, &normal, 7, 0);
    if (hit == 1) return 0;
    if (hit == 2 && low_float(prot3w(normal)) > 0.5f) return 0;
    {
        s128 velocity;
        register s32 slot __asm__("$4") = offset + link;
        register s32 dest __asm__("$3");
        velocity = vec_sub(M2C_FIELD(slot, s128 *, 0x40), vec_only_y(0.1f));
        dest = i * 16 + link;
        M2C_FIELD(dest, s128 *, 0x40) = velocity;
    }
    return 0;
}
