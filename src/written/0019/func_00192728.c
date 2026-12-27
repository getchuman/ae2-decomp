#include "common.h"
#include "mmi.h"

typedef struct {
    s128 name;
    void (*callback)(void *);
    u8 pad[12];
} Handler;

extern Handler D_0053B840[];
extern s32 *D_00536368;
extern s128 func_001A41B0(char *);

void func_00192728(char *name, void (*callback)(void *)) {
    s128 key = func_001A41B0(name);
    s32 i;
    /* Match the count register in the empty-table check. */
    register s32 count __asm__("$4") = D_00536368[1];
    /* Hold the loop bound in a2. */
    register s32 end __asm__("$6");
    Handler *p;

    i = 0;
    if (count > 0) {
        end = count;
        p = D_0053B840;
        do {
            if (vec_equal(p->name, key)) {
                p->callback = callback;
                break;
            }
            i++;
            p++;
        } while (i < end);
    }
}
