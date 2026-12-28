#include "any_field.h"
#include "common.h"

typedef struct Item Item;
typedef struct { u8 reserved[0x24]; Item *first; } Group;
struct Item {
    s128 point, other;
    u8 pad[0x20];
    s32 field40, field44, index;
    Item *prev, *next;
    Group *group;
};

extern Item *D_005365CC;

static inline Item *take_item(Group *group, Item *prev, Item *next)
{
    Item *item = D_005365CC;

    D_005365CC = item->next;
    item->group = group;
    item->prev = prev;
    item->next = next;
    return item;
}

static inline void set_point(Item *item, s128 point, s32 index)
{
    item->point = point;
    item->other = 0;
    item->field40 = item->field44 = 0;
    item->index = index;
}

Item *func_00200830(Group *group, s128 point, s32 index)
{
    Item *item = group->first;
    Item *prev, *next;

    if (item) {
        if (index == -1) {
            while ((next = item->next))
                item = next;
        } else {
            for (;;) {
                /* Matching device: retain a copy of next in v1 for the back edge. */
                register Item *candidate __asm__("$3");
                next = item->next;
                candidate = next;
                if (!next || index < next->index) break;
                item = candidate;
            }
            if (item->index == index) {
                item->point = point;
                return item;
            }
        }
        prev = item;
        item = take_item(group, prev, next);
        prev->next = item;
        set_point(item, point, index);
        if (item->next)
            item->next->prev = item;
    } else {
        item = take_item(group, NULL, NULL);
        set_point(item, point, index);
        ((AnyField *)&group->first)->p = item;
        if (index > 0) {
            prev = take_item(NULL, NULL, NULL);
            *prev = *item;
            prev->next = item;
            prev->index = 0;
            item->prev = prev;
        }
    }
    return item;
}
