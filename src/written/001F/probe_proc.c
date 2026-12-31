#include "mmi.h"

typedef struct {
    s128 value;
    s32 count;
} Task;

extern Task *object_work(void *, s32);
extern s128 object_position(void *);
extern void probe_draw(void *, Task *);

s128 probe_proc(void *obj, s32 event) {
    s32 end = 0;
    Task *p = object_work(obj, sizeof(Task));
    switch (event) {
    case 1:
        p->value = object_position(obj);
        p->count = 200;
        break;
    case 5:
        if (--p->count < 0) {
            end = 1;
        }
        /* fall through */
    case 4:
        probe_draw(obj, p);
        break;
    }
    return vec_with_word_x(0, end);
}
