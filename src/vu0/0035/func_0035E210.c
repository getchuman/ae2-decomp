#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 a, b, c; } Item;
typedef struct { s32 id, n; s32 u[2]; Item v[1]; } List;
typedef struct { s32 v; s32 u[7]; } Part;
typedef struct { s32 u[8]; Part v[1]; } Parts;
typedef struct { u8 p[0x20]; List *list; s32 id; s32 u; Parts *parts; u8 q[0xC0]; } Model;
extern Model D_00601470[];
void func_001D3118(s32, s128, s32, s32, s64);
s32 func_00343410(s32, s128);

void func_0035E210(s32 arg0) {
    Model *m = &D_00601470[M2C_FIELD(arg0, s32 *, 0x18)];
    List *l = m->list;
    s32 part = m->parts->v[M2C_FIELD(arg0, s32 *, 0x40)].v;
    s32 n = l->n;
    Item *p = l->v;
    s32 i;

    for (i = 0; i < n; i++) {
        func_001D3118(m->id, p[i].a, func_00343410(part, p[i].b), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s64 *, 0x28));
    }
}
