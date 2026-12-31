#include "model_parts.h"

extern s128 D_003DD300[], D_003DD3C0[];

/* As in vertex_begin, with the caller's matrix and the combined projection. */
static inline void project_bounds(s128 *matrix)
{
    __asm__ volatile("lqc2 $vf17,0(%0)\n\tlqc2 $vf18,16(%0)\n\tlqc2 $vf19,32(%0)\n\tlqc2 $vf20,48(%0)" : : "r"(matrix));
    __asm__ volatile("lqc2 $vf21,0(%0)\n\tlqc2 $vf22,16(%0)\n\tlqc2 $vf23,32(%0)\n\tlqc2 $vf24,48(%0)" : : "r"(D_003DD3C0));
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf17x\n\tvmadday.xyzw ACC,$vf22,$vf17y\n\tvmaddaz.xyzw ACC,$vf23,$vf17z\n\tvmaddw.xyzw $vf25,$vf24,$vf17w\n\tvmulax.xyzw ACC,$vf21,$vf18x\n\tvmadday.xyzw ACC,$vf22,$vf18y\n\tvmaddaz.xyzw ACC,$vf23,$vf18z\n\tvmaddw.xyzw $vf26,$vf24,$vf18w\n\tvmulax.xyzw ACC,$vf21,$vf19x\n\tvmadday.xyzw ACC,$vf22,$vf19y\n\tvmaddaz.xyzw ACC,$vf23,$vf19z\n\tvmaddw.xyzw $vf27,$vf24,$vf19w\n\tvmulax.xyzw ACC,$vf21,$vf20x\n\tvmadday.xyzw ACC,$vf22,$vf20y\n\tvmaddaz.xyzw ACC,$vf23,$vf20z\n\tvmaddw.xyzw $vf28,$vf24,$vf20w");
    __asm__ volatile("lqc2 $vf29,256(%0)" : : "r"(D_003DD300));
    __asm__ volatile("lqc2 $vf30,272(%0)" : : "r"(D_003DD300));
}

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

void motion_pose(Request *);
s32 motion_bone_count(s32);
s128 *func_00347A08(s32);
QueueItem *func_00347A20(void);
s32 model_is_covered(s32, Request *);
s32 model_distance(s32);

static inline void copy_matrices(s128 *to, s128 *from, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        mat_copy(to + i * 4, from + i * 4);
    }
}

s32 model_is_outside(s32 id, s128 *matrix)
{
    Model *model = &D_0053672C[id];
    s128 *bounds;
    s32 result;

    project_bounds(matrix);
    bounds = &model->min;
    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)" : : "r"(bounds));
    __asm__ volatile("vnop\n\tvcallms 0x9E8\n\tcfc2.i %0,$15" : "=r"(result));
    return result;
}

/* Puts a request in the queue with its matrices, unless the model is out of sight: then it is marked as rejected. The names are guesses. */
s32 model_queue_add(Request *req) {
    Model *model = &D_0053672C[req->model];
    QueueItem *item;

    if (model->kind == 4) {
        if (!(req->flags & 0x10000)) {
            motion_pose(req);
        }
        if (!(req->flags & 0x8000)) {
            if (model_is_outside(req->model, req) || model_is_covered(req->model, req)) {
                goto reject;
            }
            if (!(req->flags & 0x8000)) {
                s128 view;
                f32 depth;

                /* Read the z coordinate left in vf13 by the visibility check. */
                __asm__ volatile("qmfc2 %0,$vf13" : "=r"(view));
                depth = low_float(pcpyud_a0(view));
                if (model_distance(req->model) * 10.0f < depth) {
                    goto reject;
                }
            }
        }
        if (req->flags & 0x10000) {
            motion_pose(req);
        }
        item = func_00347A20();
        if (item != NULL) {
            item->count = motion_bone_count(req->id);
            item->matrices = func_00347A08(item->count);
            item->request = *req;
            item->request.flags &= ~7;
            copy_matrices(item->matrices, (s128 *) 0x70000000, item->count);
            req->rejected = 0;
            return 1;
        }
        req->rejected = 1;
        return 0;
    reject:
        req->rejected = 1;
        return 0;
    }
    return -1;
}
