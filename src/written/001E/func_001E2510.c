#include "path_list.h"

s32 func_001E2510(List *list, s128 *out)
{
    s32 result = 0;
    Entry *best = NULL;
    f32 value = list->entries[0].value;
    s32 i;

    for (i = 1; i < list->count; i++) {
        Entry *entry = &list->entries[i];
        if (value < entry->value) {
            best = entry;
            value = entry->value;
        }
    }
    if (best) {
        Entry *next = best->next;
        Entry *cur;
        if (next) {
            cur = best;
            if (next->next) {
                register Entry *link __asm__("$2") = next;
                /* Matching device: retain the two pointers as the loop advances. */
                do {
                    cur = link;
                    link = cur->next;
                } while (link->next);
            }
            result = cur->result;
            if (out)
                *out = cur->point;
        }
    }
    return result;
}
