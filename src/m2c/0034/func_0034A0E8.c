#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s32 at; u16 n; u16 n2; s32 u8; s32 id; s32 flags; s32 u14, u18, u1C; } Item;
typedef struct { u16 n; u16 u; s32 p; } Out;
Out *func_001C85A8(void);
void func_00349B40(s32 *);
void func_00349D88(Item *, s32);
void func_0034D3E0(s32);
void func_0034D628(s32);
#include "any_field.h"

void func_0034A0E8(s32 *arg0) {
    s32 base = arg0[1];
    Item *p = (Item *) arg0[5];
    s32 n = M2C_FIELD(base, s32 *, 4);
    s32 i;
    Out *q;

    for (i = 0; i < n; i++) {
        if (p[i].flags & 0x200) {
            func_00349B40(arg0);
            func_00349D88(&p[i], base + p[i].at);
        } else {
            if (p[i].id != -1) {
                func_0034D3E0(p[i].id);
            } else {
                func_0034D628(0);
            }
            q = func_001C85A8();
            ((AnyField *) q)->uh = p[i].n;
            q->p = base + p[i].at;
        }
    }
}
