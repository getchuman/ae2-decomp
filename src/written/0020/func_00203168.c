#include "float_minmax.h"

typedef struct Bounds Bounds;
typedef struct Link {
    s32 flags;
    s32 field04;
    Bounds *intersection, *other;
    struct Link *next;
} Link;
struct Bounds {
    f32 min[4], max[4], top, bottom;
    s32 field28;
    Link *links;
};

typedef struct { u8 pad[8]; Bounds *head; } List;

Bounds *func_00201338(Bounds *, s32);
void func_00201818(Bounds *);

Bounds *func_00203168(List *list, Bounds *a, Bounds *b)
{
    Link *link;
    Bounds *result;
    s32 i;
    register Bounds *out __asm__("$2");
    f32 first, second;

    for (link = a->links; link; link = link->next) {
        if (!link->flags && link->other == b)
            return link->intersection;
    }
    for (link = b->links; link; link = link->next) {
        if (!link->flags && link->other == a)
            return link->intersection;
    }
    result = func_00201338(list->head, 0);
    list->head = result;
    for (i = 0; i < 4; i++) {
        result->min[i] = (a->min[i] < b->min[i] ? b : a)->min[i];
        result->max[i] = (a->max[i] > b->max[i] ? b : a)->max[i];
    }
    func_00201818(result);
    second = b->bottom;
    first = a->bottom;
    /* Matching device: keep the return pointer live across both stores. */
    out = result;
    __asm__("" : : "r"(out));
    __asm__("" : "+r"(out));
    result->bottom = float_max(second, first);
    result->top = float_min(b->top, a->top);
    return out;
}
