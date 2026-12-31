#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"

struct BoxNode;

void func_001DA620(s32, s128, s128);
s32 object_find(s128);
s128 func_001DA710(s32);
struct BoxNode *region_find(s32, s128);
s128 func_00202818(struct BoxNode *, s128, s128, struct BoxNode **, s128 *);

/* matching device: the two halves of a vector put together; with the operands in this order it is not the same to the compiler as pcpyld. */
static inline s128 vec_halves(s128 low, s128 high) {
    s128 v;

    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(low), "r"(high));
    return v;
}

/* Moves the object with this name to a place, or as far as the way there is free. */
void func_00184558(s128 name, s128 place) {
    s32 object;
    f32 y;
    s128 from, low, high, first, to;

    object = object_find(name);
    from = func_001DA710(object);
    low = pextlw(low_float(prot3w(from)), place);
    y = low_float(prot3w(place));
    high = pcpyud(place, place);
    first = pcpyld(high, low);
    if (region_find((s32) D_003B20A0.regions[0], first) != 0) {
        to = first;
    } else {
        struct BoxNode *hit;
        s128 normal;

        to = vec_with_y(func_00202818(region_find((s32) D_003B20A0.regions[0], from), from, vec_halves(low, high), &hit, &normal), y);
    }
    if (object != 0) {
        func_001DA620(object, to, vec_axis_z());
    }
}
