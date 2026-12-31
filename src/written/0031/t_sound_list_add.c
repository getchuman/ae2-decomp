#include "common.h"
#include "m2c_macros.h"

int t_sound_list_add(void *list, void *entry) {
    void *head = M2C_FIELD(list, void **, 8);
    void *current, *next;
    for (current = head; current; current = next) {
        next = M2C_FIELD(current, void **, 0);
        if (current == entry)
            return 1;
    }
    M2C_FIELD(entry, void **, 0) = head;
    M2C_FIELD(list, void **, 8) = entry;
    return 0;
}
