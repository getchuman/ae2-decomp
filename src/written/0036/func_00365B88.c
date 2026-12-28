#include "common.h"
#include "mmi.h"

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

typedef struct {
    u16 size, pad;
    void *data;
} Packet;

Packet *func_001C85A8(void);
s128 *func_00343410(s32, s128);
void func_0034D370(s32, s32, s32);
void func_0034D458(s32);
Part *func_00365010(Group *);
void func_00365438(s128 *);
void func_00365540(s128 *);
void func_00365620(s128 *);
void func_00365F90(Part *, void *);

/* Match the register transfer from the packed vector to the FPU. */
static inline s32 depth(s128 v)
{
    register f32 input __asm__("$f0");
    register f32 output __asm__("$f1");
    s32 result;
    register s32 word __asm__("$3");
    register s128 lane __asm__("$2") = prot3w(pcpyud_a0(v));
    __asm__("sll %0,%1,0" : "=r"(word) : "r"(lane));
    __asm__("mtc1 %1,%0" : "=f"(input) : "r"(word));
    __asm__("cvt.w.s %0,%1" : "=f"(output) : "f"(input));
    __asm__("mfc1 %0,%1" : "=r"(result) : "f"(output));
    return result;
}

void func_00365B88(s128 *model, s32 matrix)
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
        Part *part = func_00365010(group);
        s32 count = group->count;
        s128 *transform = func_00343410(matrix, group->transform);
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
            Packet *packet;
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
                func_0034D458(0);
            } else {
                s128 a, b;
                s32 z;
                __asm__ volatile("qmfc2.i %0,$vf13" : "=r"(a));
                z = depth(a);
                __asm__ volatile("qmfc2.i %0,$vf14" : "=r"(b));
                func_0034D370(part->id, z, depth(b));
            }
            packet = func_001C85A8();
            {
                /* Keep the packet size in a0 and store it before loading the offset. */
                register u16 size __asm__("$4") = part->size;
                packet->size = size;
            }
            __asm__("" : "+r"(part) : "m"(packet->size));
            packet->data = (void *)group + part->offset;
advance:
            --count;
            ++part;
        } while (count);
        offset += 8;
    } while (++i < *(s32 *)(data + 4));
}
