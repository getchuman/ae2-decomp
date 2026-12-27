#include "common.h"

typedef struct {
    s32 id;
    s32 value;
} Entry;

extern Entry D_0053E698[];
extern s32 D_005363B8;
extern Entry *D_005363BC;
s32 func_001B24E0(void);

void func_001A2A50(s32 id) {
    s32 i;

    for (i = 0; i < D_005363B8; i++) {
        if (D_0053E698[i].id == id) {
            D_005363BC = &D_0053E698[i];
            return;
        }
    }
    D_005363BC = &D_0053E698[D_005363B8++];
    D_005363BC->id = id;
    D_005363BC->value = func_001B24E0();
}
