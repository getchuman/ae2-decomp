#ifndef VU0_CLIP_H
#define VU0_CLIP_H

/* Triangles that cross the edge of the screen: the corners go into the data memory of the VU0, a VU0 program (0x0) clips them, a
   second one (0x1B8) leaves the corners to draw, and those go into a packet in a list that is sorted by depth. Several functions
   contain these steps. The names are guesses. */
#include "common.h"
#include "mmi.h"

/* One address read or written with different sizes. */
typedef union {
    s32 w;
    s64 l;
    s128 q;
} Value;

typedef struct {
    s32 tag;
    u32 next;
    u32 depth;
    s32 vif;
} Link;

typedef struct {
    s128 texture;
    union {
        Link link;
        s128 v;
    } link;
    s64 gif[2];
    Value values[1];
} Triangles;

typedef struct {
    s128 unk0;
    Link link;
} Entry;

#define VU0_DATA 0x11004000
#define VU0_VALUE(offset) ((Value *) (VU0_DATA + (offset)))
#define PHYSICAL(p) (((u32) (p) << 4) >> 4)
#define UNCACHED(p) (PHYSICAL(p) | 0x20000000)

Entry *func_00352DE8(s32);
s128 func_003534C0(s32);
Triangles *func_0034A510(void);
void func_0034A520(Triangles *);

extern s128 D_003DD300[];
extern s128 D_003DD3C0[];

/* Waits for the end of the VU0 program and reads what it leaves in its register 15. */
static inline s32 vu0_wait(void) {
    s32 r = 0;

    __asm__ volatile("qmfc2.i $0,$vf0");
    __asm__ volatile("cfc2.i %0,$15" : "+r"(r));
    return r;
}

/* The same two steps apart. */
static inline void vu0_join(void) {
    __asm__ volatile("qmfc2.i $0,$vf0");
}

static inline s32 vu0_status(void) {
    s32 r = 0;

    __asm__ volatile("cfc2.i %0,$15" : "+r"(r));
    return r;
}

static inline void long_set(Value *to, s64 value) {
    to->l = value;
}

static inline void quad_set(Value *to, s128 value) {
    __asm__ volatile("sq %1,%0" : "=m"(*to) : "r"(value));
}

static inline void quad_set_two(Value *to, s128 a, s128 b) {
    __asm__ volatile("sq %2,%0\n\tsq %3,%1" : "=m"(to[0]), "=m"(to[1]) : "r"(a), "r"(b));
}

static inline s128 quad_get(Value *from) {
    s128 r;

    __asm__ volatile("lq %0,%1" : "=r"(r) : "m"(*from));
    return r;
}

/* Puts a packet in the list in front of the first one that is not nearer. */
static inline void entry_add(Entry *list, Entry *packet) {
    Entry *entry = (Entry *) UNCACHED(packet);
    u32 depth = entry->link.depth;
    s32 i = depth >> 12;
    Entry *at, *next;
    u32 self;

    i = 0xFFE - i;
    if (i <= 0) {
        i = 1;
    } else if (i >= 0xFFF) {
        i = 0xFFE;
    }
    at = &list[i];
    self = PHYSICAL(entry);
    while (1) {
        next = (Entry *) UNCACHED(at->link.next);
        if (next->link.depth == 0 || next->link.depth < depth) {
            at->link.next = self;
            entry->link.next = PHYSICAL(next);
            break;
        }
        at = next;
    }
}

/* The product of the view matrix and the matrix in $vf17 to $vf20, and the scale and the middle of the screen. */
static inline void vu0_set_view(void) {
    __asm__ volatile("lqc2 $vf21,%0\n\tlqc2 $vf22,%1\n\tlqc2 $vf23,%2\n\tlqc2 $vf24,%3" : : "m"(D_003DD3C0[0]), "m"(D_003DD3C0[1]), "m"(D_003DD3C0[2]), "m"(D_003DD3C0[3]));
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf17x\n\tvmadday.xyzw ACC,$vf22,$vf17y\n\tvmaddaz.xyzw ACC,$vf23,$vf17z\n\tvmaddw.xyzw $vf25,$vf24,$vf17w");
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf18x\n\tvmadday.xyzw ACC,$vf22,$vf18y\n\tvmaddaz.xyzw ACC,$vf23,$vf18z\n\tvmaddw.xyzw $vf26,$vf24,$vf18w");
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf19x\n\tvmadday.xyzw ACC,$vf22,$vf19y\n\tvmaddaz.xyzw ACC,$vf23,$vf19z\n\tvmaddw.xyzw $vf27,$vf24,$vf19w");
    __asm__ volatile("vmulax.xyzw ACC,$vf21,$vf20x\n\tvmadday.xyzw ACC,$vf22,$vf20y\n\tvmaddaz.xyzw ACC,$vf23,$vf20z\n\tvmaddw.xyzw $vf28,$vf24,$vf20w");
    __asm__ volatile("lqc2 $vf29,256(%0)" : : "r"(D_003DD300));
    __asm__ volatile("lqc2 $vf30,272(%0)" : : "r"(D_003DD300));
}

/* The product of the view matrix and a matrix, and the scale and the middle of the screen, for the VU0 programs. */
static inline void vu0_set_matrix(s128 *matrix) {
    __asm__ volatile("lqc2 $vf17,%0\n\tlqc2 $vf18,%1\n\tlqc2 $vf19,%2\n\tlqc2 $vf20,%3" : : "m"(matrix[0]), "m"(matrix[1]), "m"(matrix[2]), "m"(matrix[3]));
    vu0_set_view();
}

/* Starts the program that clips; the value is not 0 when nothing is left. */
static inline s32 vu0_clip(void) {
    __asm__ volatile("qmtc2 $0,$vf9");
    __asm__ volatile("sync");
    __asm__ volatile("vnop\n\tvcallms 0x0");
    return vu0_wait();
}

/* The texture, the depth and the place in the list of a packet; starts the program that leaves the corners. */
static inline void triangles_start(Triangles *packet, s128 texture, Entry *list) {
    s32 far;

    packet->texture = texture;
    packet->link.v = 0;
    far = VU0_VALUE(0xC)->w;
    if (far > 0xFFFFFF) {
        far = 0xFFFFFF;
    }
    packet->link.link.depth = far;
    packet->link.link.tag = 0x20000000;
    __asm__ volatile("sync\n\tvnop\n\tvcallms 0x1B8" : :);
    entry_add(list, (Entry *) packet);
}

static inline s64 gif_tag(s32 count, s64 prim) {
    s64 bits = prim << 47;
    s64 tag = count | bits;

    return tag | 0x2000400000008000LL;
}

/* The two words for a packet with a number of quadwords after the GIF tag. */
static inline void triangles_set_size(Triangles *packet, s32 size) {
    packet->link.link.tag = (size + 1) | 0x20000000;
    packet->link.link.vif = (size + 1) | 0x50000000;
}

/* The corners that are left go into a packet, and the pointer moves to the place for the next one. A macro, because the same steps
   as an inline function give other registers. matching device: the second load of the loop as inline assembly. */
#define TRIANGLES_DRAW(p_, texture, list, prim) {  \
    Value *to, *from;                              \
    s32 found, k;                                  \
                                                   \
    triangles_start(p_, texture, list);            \
    to = p_->values;                               \
    vu0_join();                                    \
    vu0_status();                                  \
    {                                              \
        s32 offset = VU0_VALUE(8)->w * 16;         \
                                                   \
        found = VU0_VALUE(offset)->w;              \
        from = VU0_VALUE(0x10);                    \
        from = (Value *) ((s32) from + offset);    \
    }                                              \
    for (k = 0; k < found; k++) {                  \
        s128 a = from[1].q;                        \
        s128 b = quad_get(&from[2]);               \
                                                   \
        to[0].q = a;                               \
        to[1].q = b;                               \
        from += 3;                                 \
        to += 2;                                   \
    }                                              \
    if (found == 0) {                              \
        p_ = (Triangles *) p_->gif;                \
    } else {                                       \
        triangles_set_size(p_, found * 2);         \
        p_->gif[1] = 0x51;                         \
        p_->gif[0] = gif_tag(found, prim);         \
        p_ = (Triangles *) &p_->values[found * 2]; \
    }                                              \
}

/* The same with the place in the texture, three quadwords per corner. */
#define TRIANGLES_DRAW_TEXTURED(p_, texture, list, tag) { \
    Value *to, *from;                                     \
    s32 found, k;                                         \
                                                          \
    triangles_start(p_, texture, list);                   \
    to = p_->values;                                      \
    vu0_join();                                           \
    vu0_status();                                         \
    {                                                     \
        s32 offset = VU0_VALUE(8)->w * 16;                \
                                                          \
        found = VU0_VALUE(offset)->w;                     \
        from = VU0_VALUE(0x10);                           \
        from = (Value *) ((s32) from + offset);           \
    }                                                     \
    for (k = 0; k < found; k++) {                         \
        s128 a = from[0].q;                               \
        s128 b = from[1].q;                               \
        s128 c = from[2].q;                               \
                                                          \
        quad_set_two(to, a, b);                           \
        quad_set(&to[2], c);                              \
        from += 3;                                        \
        to += 3;                                          \
    }                                                     \
    if (found == 0) {                                     \
        p_ = (Triangles *) p_->gif;                       \
    } else {                                              \
        triangles_set_size(p_, found * 3);                \
        ((Value *) &p_->gif[1])->l = 0x512;               \
        ((Value *) &p_->gif[0])->l = found | tag;         \
        p_ = (Triangles *) &p_->values[found * 3];        \
    }                                                     \
}

#endif
