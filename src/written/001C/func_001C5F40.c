#include "mmi.h"
#include "vu0.h"

s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);

s128 func_001C5F40(s128 point) {
    s64 contacts[32];
    s64 *p;
    s32 count = map_find_hulls(point, 0.0f, 0x80, contacts, 32);
    s32 i, id;
    f32 y;

    i = 0;
    p = contacts;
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
