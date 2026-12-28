#include "path_list.h"

Entry *func_001E2298(List *list, s32 id)
{
    s32 i;

    for (i = 0; i < list->count; i++) {
        if (list->entries[i].id == id)
            return &list->entries[i];
    }
    return NULL;
}
