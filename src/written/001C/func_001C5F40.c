#include "mmi.h"
#include "vu0.h"

s32 func_001D3428(s128, s32, s64 *, s32, f32);
s32 func_001DB9E0(s32);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);

s128 func_001C5F40(s128 point) {
    s64 contacts[32];
    /* Matching device: keep the contact cursor in s2. */
    register s64 *p __asm__("$18");
    s32 count = func_001D3428(point, 0x80, contacts, 32, 0.0f);
    s32 i, id;
    f32 y;

    p = contacts;
    i = 0;
    for (;;) {
        if (i == count) return 0;
        id = (s32)*p++;
        if (func_001DB9E0(id) & 1) break;
        i++;
    }
    y = low_float(prot3w(func_001DB9F8(id)));
    y += low_float(prot3w(func_001DBA18(id))) * 0.5f;
    return vec_with_y(point, y);
}
