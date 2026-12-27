#include "model_parts.h"
#include "m2c_macros.h"
#include "vu0.h"

typedef struct {
    s128 transform[4];
    s32 id;
    s32 model;
    s32 unk48;
    s32 flags;
    s32 rejected;
    u8 data[0xEC];
} Request;

typedef struct {
    Request request;
    s128 *matrices;
    s32 count;
} QueueItem;

void func_00342D70(Request *);
s32 func_003433D0(s32);
s128 *func_00347A08(s32);
QueueItem *func_00347A20(void);
s32 func_00347EA0(s32, Request *);
s32 func_00347FA0(s32, Request *);
s32 func_003495A0(s32);

s32 func_00348A68(Request *req) {
    QueueItem *item;
    s128 view;
    f32 depth;
    /* Matching device: preserve model lookup and scratchpad copy registers.
     * Empty asm marks v0 dead and keeps the rejection paths separate. */
    register s32 rejected __asm__("$3");
    register s128 *out __asm__("$4");
    register s32 size __asm__("$5");
    register Model *model __asm__("$5") = D_0053672C;
    register s32 offset __asm__("$2") = req->model * 0xC00;
    model = (Model *)((s32)model + offset);
    if (M2C_FIELD(model, s32 *, 0x14) != 4) return -1;
    if (!(req->flags & 0x10000)) func_00342D70(req);
    if (!(req->flags & 0x8000)) {
        __asm__ volatile("" ::: "$2");
        if (func_00347EA0(req->model, req) || func_00347FA0(req->model, req)) {
            goto reject;
        }
        if (!(req->flags & 0x8000)) {
            /* Read the z coordinate left in vf13 by the visibility check. */
            __asm__ volatile("qmfc2 %0,$vf13" : "=r"(view));
            depth = low_float(pcpyud_a0(view));
            if (func_003495A0(req->model) * 10.0f < depth) goto reject;
        }
    }
    if (req->flags & 0x10000) func_00342D70(req);
    item = func_00347A20();
    rejected = 1;
    if (item) {
        item->count = func_003433D0(req->id);
        item->matrices = func_00347A08(item->count);
        item->request = *req;
        item->request.flags &= ~7;
        size = item->count;
        out = item->matrices;
        {
            register s128 *src __asm__("$3");
            if (size > 0) {
                s128 *p = out;
                register s32 left __asm__("$4") = size;
                src = (s128 *)0x70000030;

                do {
                    mat_copy(p, src - 3);
                    left--;
                    p += 4;
                    src += 4;
                } while (left != 0);
            }
        }
        req->rejected = 0;
        return 1;
    }
    __asm__ volatile("" ::: "memory");
    req->rejected = rejected;
    return (s32)item;
reject:
    req->rejected = 1;
    return 0;
}
