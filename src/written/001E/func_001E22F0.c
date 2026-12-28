#include "path_list.h"

Entry *func_001E2240(List *);
Entry *func_001E2298(List *, s32);
s32 func_00201CA0(s32);
s32 func_00202078(s32, s32 *);
s32 func_002020B8(s32);
s128 func_001E2110(s32, s128, s128, s32);
s128 func_00201CE8(s32);
f32 func_001E1F40(s128, s128);
f32 func_001E1F88(s128, s32, s32);
f32 func_001E22E8(s32, f32, f32);
s128 func_001E2070(s128, s32);
s32 func_00202090(s32);

s32 func_001E22F0(List *list)
{
    Entry item;
    s32 flag;
    Entry *current;
    s32 edge;
    s32 id;

    if (list->count == 8)
        return -1;
    current = func_001E2240(list);
    if (!current)
        return -1;
    id = current->id;
    item.open = 1;
    item.next = current;
    for (edge = func_00201CA0(id); edge; edge = func_00202090(edge)) {
        Entry *old;
        item.id = func_00202078(edge, &flag);
        item.result = edge;
        old = func_001E2298(list, item.id);
        if (old && !old->open)
            continue;
        if (!flag)
            item.point = func_001E2110(func_002020B8(edge), current->point, current->direction, 6);
        else
            item.point = func_00201CE8(item.id);
        item.distance = func_001E1F40(current->point, item.point) + current->distance;
        item.estimate = func_001E1F88(item.point, list->start, list->end);
        item.value = func_001E22E8((s32)list, item.distance, item.estimate);
        item.direction = func_001E2070(item.point, list->start);
        if (old) {
            if (old->value < item.value)
                *old = item;
        } else {
            list->entries[list->count++] = item;
            if (list->count == 8)
                return -1;
        }
    }
    current->open = 0;
    return 0;
}
