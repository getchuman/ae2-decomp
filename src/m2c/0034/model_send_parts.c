#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
typedef struct { s32 at; u16 n; u16 n2; s32 u8; s32 id; s32 flags; s32 u14, u18, u1C; } Item;
typedef struct { u16 n; u16 u; s32 p; } Out;
Out *packet_wait_next(void);
void func_00349B40(s32 *);
typedef struct Vertex Vertex;
void func_00349D88(Item *, Vertex *);
void texture_use(s32);
void no_texture_send(s32);
#include "any_field.h"

void model_send_parts(s32 *arg0) {
    s32 base = arg0[1];
    Item *p = (Item *) arg0[5];
    s32 n = M2C_FIELD(base, s32 *, 4);
    s32 i;
    Out *q;

    for (i = 0; i < n; i++) {
        if (p[i].flags & 0x200) {
            func_00349B40(arg0);
            func_00349D88(&p[i], (Vertex *) (base + p[i].at));
        } else {
            if (p[i].id != -1) {
                texture_use(p[i].id);
            } else {
                no_texture_send(0);
            }
            q = packet_wait_next();
            ((AnyField *) q)->uh = p[i].n;
            q->p = base + p[i].at;
        }
    }
}
