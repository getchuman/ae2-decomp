#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s32 offset;
    u16 size;
    u16 pad6;
    s32 id;
    s32 flags;
    s128 unk10;
    s128 box[2];
} Part; /* size 0x40 */

typedef struct {
    s32 count;
    s32 type;
    u8 pad8[8];
    s128 box[2];
} Group;

/* A shape in up to three versions, the coarser ones for farther away. */
typedef struct {
    s32 levels;
    s32 unk4;
    struct {
        s32 distance;
        s32 offset;
    } level[3];
} Shape; /* size 0x20 */

typedef struct {
    s32 unk0;
    s32 count;
    u8 pad8[8];
    Shape shapes[1];
} Shapes;

typedef struct {
    Shapes *shapes;
    u8 pad4[0xC];
    s128 matrix[4];
} Model;

typedef struct {
    /* Matching device: as a union it is stored before the offset of the part is read. */
    union {
        u16 v;
    } size;
    u16 pad2;
    void *data;
} Packet;

extern f32 D_003DD270[];
extern s128 D_003DD300[];

Packet *func_001C85A8(void);
s32 func_0034D3A8(s32, s32, s32);
void func_0034D458(s32);
void func_0034D578(); /* without the number it takes: the game passes none here, the register is not set before the call */
Part *func_00365010(Group *);
void func_00365438(Model *);
void func_00365540(s128 *);
void func_00365620(s128 *);
void func_00365F90(Part *, void *);

/* The part of the scratchpad that is used here. */
typedef struct {
    u8 unk0[0x210];
    s128 matrix[4];
} Scratch;

#define SCRATCH ((Scratch *) 0x70003000)


static inline void load_matrix(Model *model) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(model->matrix[0]), "m"(model->matrix[1]), "m"(model->matrix[2]), "m"(model->matrix[3]));
}

/* 0 if the box is in view; it also leaves the place of the box on the screen in vf13 and vf14. */
static inline s32 is_outside(s128 *box) {
    s32 result;

    __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)" : : "r"(box));
    __asm__ volatile("vnop\n\tvcallms 0x9E8\n\tcfc2.i %0,$15" : "=r"(result));
    return result;
}

static inline s128 near_depth(void) {
    s128 v;

    __asm__ volatile("qmfc2.i %0,$vf13" : "=r"(v));
    return v;
}

static inline s128 far_depth(void) {
    s128 v;

    __asm__ volatile("qmfc2.i %0,$vf14" : "=r"(v));
    return v;
}

/* Leaves the matrix of the model as the camera sees it in vf15 to vf17. */
static inline void set_view(Model *model) {
    load_matrix(model);
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(D_003DD300[0]), "m"(D_003DD300[1]), "m"(D_003DD300[2]), "m"(D_003DD300[3]));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w\n\tvmulax.xyzw ACC,$vf5,$vf2x\n\tvmadday.xyzw ACC,$vf6,$vf2y\n\tvmaddaz.xyzw ACC,$vf7,$vf2z\n\tvmaddw.xyzw $vf2,$vf8,$vf2w\n\tvmulax.xyzw ACC,$vf5,$vf3x\n\tvmadday.xyzw ACC,$vf6,$vf3y\n\tvmaddaz.xyzw ACC,$vf7,$vf3z\n\tvmaddw.xyzw $vf3,$vf8,$vf3w\n\tvmulax.xyzw ACC,$vf5,$vf4x\n\tvmadday.xyzw ACC,$vf6,$vf4y\n\tvmaddaz.xyzw ACC,$vf7,$vf4z\n\tvmaddw.xyzw $vf4,$vf8,$vf4w");
    __asm__ volatile("vmove.xyzw $vf15,$vf1\n\tvmove.xyzw $vf16,$vf2\n\tvmove.xyzw $vf17,$vf3");
}

/* Puts a matrix without a rotation at the place of the vector that stands before the first part. */
static inline void set_place(s128 *out, Model *model, Part *part) {
    s128 point;
    s128 t;

    load_matrix(model);
    point = vec_with_w(((s128 *) part)[-1], 1.0f);
    __asm__ volatile("lqc2 $vf5,%0" : : "m"(point));
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf4,$vf4,$vf5w");
    __asm__ volatile("vmove.w $vf4,$vf0");
    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%4\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%1\n\tprot3w %0,%0\n\tsq %0,%3"
                     : "=&r"(t), "=m"(out[0]), "=m"(out[1]), "=m"(out[2]), "=m"(out[3]));
    __asm__ volatile("sqc2 $vf4,%0" : "=m"(SCRATCH->matrix[3]));
}

static inline s32 is_flat(Group *group) {
    return group->type == 0x4242;
}

/* Draws the shapes of a model. */
void func_00365780(Model *model) {
    s32 mode = 0;
    s128 *matrix = model->matrix;
    s32 i;
    s32 count;
    s32 last = -1;
    Shapes *shapes;
    Shape *first;

    func_00365540(matrix);
    shapes = model->shapes;
    first = shapes->shapes;
    count = shapes->count;
    for (i = 0; i < count; i++) {
        Group *group = (Group *) ((s128 *) shapes + first[i].level[0].offset);
        Part *part = func_00365010(group);
        s32 level;
        s32 left;

        if (is_flat(group)) {
            set_place(SCRATCH->matrix, model, part);
            mode = 0;
            func_00365620(SCRATCH->matrix);
        } else if (mode == 2 || mode == 0) {
            mode = 0;
            func_00365540(matrix);
        }
        if (is_outside(group->box) && !is_flat(group)) {
            continue;
        }
        level = 0;
        if (first->levels >= 2) {
            s32 distance = low_float(prot3w(pcpyud_a0(near_depth()))) * D_003DD270[1];

            level = first->level[1].distance < distance;
            if (first->levels >= 3 && first->level[2].distance < distance) {
                level = 2;
            }
        }
        group = (Group *) ((s128 *) shapes + first[i].level[level].offset);
        part = func_00365010(group);
        if (group->count > 0) {
            left = group->count;
            do {
                Packet *packet;
                s32 id;

                if (is_outside(part->box)) {
                    continue;
                }
                if (part->flags & 0x200) {
                    if (part->flags & 2) {
                        set_view(model);
                    }
                    func_00365F90(part, (u8 *) group + part->offset);
                    continue;
                }
                if (mode == 0) {
                    mode = 2;
                    func_00365438(model);
                    mode = is_flat(group) ? 2 : 1;
                }
                id = part->id;
                if (id == -1) {
                    func_0034D578();
                } else {
                    s32 x = low_float(prot3w(pcpyud_a0(near_depth())));
                    s32 y = low_float(prot3w(pcpyud_a0(far_depth())));
                    s32 changed = func_0034D3A8(id, x, y);

                    if (id != last || changed) {
                        func_0034D458(id);
                    }
                }
                packet = func_001C85A8();
                last = id;
                packet->size.v = part->size;
                packet->data = (u8 *) group + part->offset;
            } while (part++, --left);
        }
    }
}
