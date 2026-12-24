#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

typedef struct Node { struct Node *next; s32 f4; s32 f8; void (*fn)(struct Node *, s32, s128); u8 pad[0x30]; s32 obj; } Node;
extern s32 D_003B2104[];
extern Node *D_00535858;
extern s32 D_0053585C;

void func_0027FD08(s32 arg0) {
    s32 mask = D_003B2104[0];
    Node *p;

    if (arg0 == 5) {
        D_0053585C = 0;
    }
    for (p = D_00535858; p->next != D_00535858; p = p->next) {
        if (p->f8 != 0) {
            s32 o = p->obj;
            s32 q = M2C_FIELD(o, s32 *, 0x170);
            s128 pos = vec_add_xyz(M2C_FIELD(o, s128 *, 0x20), M2C_FIELD(q, s128 *, 0x10));
            if (arg0 == 5) {
                if (mask == 0 || (mask & M2C_FIELD(q, s8 *, 0x55))) {
                    s32 n = o != 0 ? M2C_FIELD(q, s8 *, 0x57) : 1;
                    for (; n > 0; n--) {
                        p->fn(p, 5, pos);
                    }
                }
                D_0053585C++;
            } else if (arg0 == 4) {
                if (M2C_FIELD(q, s8 *, 0x5A) == 0) {
                    p->fn(p, 4, pos);
                }
            }
        }
    }
}
