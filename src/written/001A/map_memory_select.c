#include "common.h"

typedef struct {
    s32 id;
    s32 value;
} Entry;

extern Entry D_0053E698[];
extern s32 D_005363B8;
extern Entry *D_005363BC;
s32 table_new(void);

void map_memory_select(s32 id) {
    s32 i;

    for (i = 0; i < D_005363B8; i++) {
        if (D_0053E698[i].id == id) {
            D_005363BC = &D_0053E698[i];
            return;
        }
    }
    D_005363BC = &D_0053E698[D_005363B8++];
    D_005363BC->id = id;
    D_005363BC->value = table_new();
}
