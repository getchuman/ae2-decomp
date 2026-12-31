#include "common.h"
#include "float_exponent.h"
#include "mmi.h"
#include "gs_packet.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 offset;         /* from the group, in bytes */
    u16 size, pad;
    s32 texture;        /* 0x8; -1 if there is none */
    s32 flags;
    s128 reserved, min, max;
} Part;

typedef struct {
    s32 count, type;
    s128 pad[2];
} Group;                /* its parts follow */

extern s128 D_003DD2A0[];

u64 texture_tex1(s32);
void func_0034D278(s32, s32, s32);
void texture_send(s32);
void func_00365438(s128 *);
GsEntry *packet_wait_next(void);

/* The projection of a matrix: its four rows in vf17 to vf20, the result in vf25 to vf28. func_00366288 shows the same loads. */
static inline void project(s128 *matrix) {
    __asm__ volatile("lqc2 $vf17,0(%0)\n\tlqc2 $vf18,16(%0)\n\tlqc2 $vf19,32(%0)\n\tlqc2 $vf20,48(%0)" : : "r"(matrix));
    __asm__ volatile("lqc2 $vf21,0(%0)\n\tlqc2 $vf22,16(%0)\n\tlqc2 $vf23,32(%0)\n\tlqc2 $vf24,48(%0)" : : "r"(D_003DD2A0));
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf17x\n\tvmadday.xyzw ACC,$vf22,$vf17y\n\tvmaddaz.xyzw ACC,$vf23,$vf17z\n\tvmaddw.xyzw $vf25,$vf24,$vf17w\n\t"
        "vmulax.xyzw ACC,$vf21,$vf18x\n\tvmadday.xyzw ACC,$vf22,$vf18y\n\tvmaddaz.xyzw ACC,$vf23,$vf18z\n\tvmaddw.xyzw $vf26,$vf24,$vf18w\n\t"
        "vmulax.xyzw ACC,$vf21,$vf19x\n\tvmadday.xyzw ACC,$vf22,$vf19y\n\tvmaddaz.xyzw ACC,$vf23,$vf19z\n\tvmaddw.xyzw $vf27,$vf24,$vf19w\n\t"
        "vmulax.xyzw ACC,$vf21,$vf20x\n\tvmadday.xyzw ACC,$vf22,$vf20y\n\tvmaddaz.xyzw ACC,$vf23,$vf20z\n\tvmaddw.xyzw $vf28,$vf24,$vf20w");
    __asm__ volatile("lqc2 $vf29,64(%0)" : : "r"(D_003DD2A0));
    __asm__ volatile("lqc2 $vf30,80(%0)" : : "r"(D_003DD2A0));
}

/* Draws all parts of a model with the given matrix. The two depths that the VU0 leaves in vf13 and vf14, together with the L
   and K fields of the texture's TEX1 value, decide which detail levels of the texture are needed. */
void func_00365D78(s128 *model, s128 *matrix) {
    void *data;
    s32 *offset;
    s32 i, j;
    s32 started = 0;

    project(matrix);
    data = *(void **) model;
    i = 0;
    if (*(s32 *) (data + 4) > 0) {
        offset = data + 0x1C;
        do {
            Group *group = data + *offset * 16;
            Part *part = (Part *) (group + 1);
            s32 count = group->count;

            for (j = 0; j < count; j++, part++) {
                GsEntry *packet;

                if (!started) {
                    started = 1;
                    func_00365438(model);
                }
                if (part->texture == -1) {
                    texture_send(0);
                } else {
                    VecUnion far, near;
                    u64 tex1 = texture_tex1(part->texture);
                    s32 k, l, near_level, far_level;

                    __asm__ volatile("sqc2 $vf13,%0" : "=m"(near.v));
                    __asm__ volatile("sqc2 $vf14,%0" : "=m"(far.v));
                    l = (tex1 >> 19) & 3;
                    k = (s32) ((s64) (tex1 << 20) >> 52) >> 4;
                    near_level = float_exponent(near.f[3]);
                    far_level = float_exponent(far.f[3]);
                    func_0034D278(part->texture, (near_level << l) + k, (far_level << l) + k + 2);
                }
                packet = packet_wait_next();
                packet->h[0] = part->size;
                packet->w[1] = (s32) ((void *) group + part->offset);
            }
            offset += 8;
        } while (++i < *(s32 *) (data + 4));
    }
}
