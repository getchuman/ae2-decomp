#include "common.h"
#include "mmi.h"
#include "gs_packet.h"

typedef struct {
    s32 offset;
    u16 size, pad;
    s32 id, flags;
    s128 reserved, min, max;
} Part;

typedef struct {
    s32 count, type;
    s128 pad[2], transform;
} Group;

GsEntry *packet_wait_next(void);
s128 *motion_bone_matrix(s32, s128);
void func_0034D370(s32, s32, s32);
void texture_send(s32);
Part *vms_parts(Group *);
void func_00365438(s128 *);
void func_00365540(s128 *);
void func_00365620(s128 *);
void func_00365F90(Part *, void *);

/* The z component as a whole number. The name is a guess. */
static inline s32 depth(s128 v)
{
    return (s32) low_float(prot3w(pcpyud_a0(v)));
}

void vms_draw_motion(s128 *model, s32 matrix)
{
    void *data = *(void **)model;
    s32 *offset;
    s32 i;

    i = 0;
    if (*(s32 *)(data + 4) <= 0)
        return;
    offset = data + 0x1C;
    do {
        Group *group = data + *offset * 16;
        Part *part = vms_parts(group);
        s32 count = group->count;
        s128 *transform = motion_bone_matrix(matrix, group->transform);
        s32 mode;

        if ((s64)(group->type ^ 0x4242) == 0) {
            mode = 0;
            func_00365620(transform);
        } else {
            mode = 0;
            func_00365540(transform);
        }
        if (count > 0) do {
            s32 clipped;
            GsEntry *packet;
            __asm__ volatile("lqc2 $vf1,0(%0)\n\tlqc2 $vf2,16(%0)" : : "r"(&part->min));
            __asm__ volatile("vnop\n\tvcallms 0x9E8\n\tcfc2.i %0,$15" : "=r"(clipped));
            if (clipped)
                goto advance;
            if (part->flags & 0x200) {
                func_00365F90(part, (void *)group + part->offset);
                goto advance;
            }
            if (!mode) {
                func_00365438(model);
                mode = group->type == 0x4242 ? 2 : 1;
            }
            if (part->id == -1) {
                texture_send(0);
            } else {
                s128 a, b;
                s32 z;
                __asm__ volatile("qmfc2.i %0,$vf13" : "=r"(a));
                z = depth(a);
                __asm__ volatile("qmfc2.i %0,$vf14" : "=r"(b));
                func_0034D370(part->id, z, depth(b));
            }
            packet = packet_wait_next();
            packet->h[0] = part->size;
            packet->w[1] = (s32) ((void *) group + part->offset);
advance:
            --count;
            ++part;
        } while (count);
        offset += 8;
    } while (++i < *(s32 *)(data + 4));
}
