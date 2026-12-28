#include "mmi.h"

typedef struct {
    s128 value;
    u8 pad[0x14];
    s32 count;
} Task;

extern Task *func_001DA910(void *, s32);
extern void func_001F5D70(void *, Task *);
extern void func_001F5E80(void *, Task *, f32);
extern void func_001DA890(void *, s128);

s128 func_001F6020(void *obj, s32 event) {
    s32 end = 0;
    Task *p = func_001DA910(obj, sizeof(Task));
    if (event != 5) {
        if (event < 6) {
            if (event != 1) {
                /* Preserve the branch-likely argument load in the event 1 path. */
                __asm__ volatile("" : : : "$4");
                goto submit;
            }
            goto start;
        }
        if (event != 7) goto submit;
        goto terminate;
    }
    goto update;
start:
    func_001F5D70(obj, p);
    goto submit;
update:
    func_001F5E80(obj, p, 1.0f);
    if (--p->count <= 0) end = 1;
    goto submit;
terminate:
    func_001DA890(obj, p->value);
submit:
    return vec_with_word_x(0, end);
}
