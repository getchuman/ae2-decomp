#include "mmi.h"

typedef struct {
    s128 value;
    s32 count;
} Task;

extern Task *func_001DA910(void *, s32);
extern s128 func_001DA888(void *);
extern void func_001F5B48(void *, Task *);

s128 func_001F5CA0(void *obj, s32 event) {
    s32 end = 0;
    Task *p = func_001DA910(obj, sizeof(Task));
    switch (event) {
    case 1:
        p->value = func_001DA888(obj);
        p->count = 200;
        break;
    case 5:
        if (--p->count < 0) {
            end = 1;
        }
        /* fall through */
    case 4:
        func_001F5B48(obj, p);
        break;
    }
    return vec_with_word_x(0, end);
}
