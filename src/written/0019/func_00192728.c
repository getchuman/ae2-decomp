#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s128 name;
    void (*callback)(void *);
    s32 pad14[3];
} Handler;
extern Handler D_0053B840[];
extern s32 *D_00536368;
s128 func_001A41B0(char *);

void func_00192728(char *name, void (*callback)(void *)) {
    s128 key = func_001A41B0(name);
    s32 i;

    for (i = 0; i < D_00536368[1]; i++) {
        if (vec_equal(D_0053B840[i].name, key)) {
            D_0053B840[i].callback = callback;
            return;
        }
    }
}
