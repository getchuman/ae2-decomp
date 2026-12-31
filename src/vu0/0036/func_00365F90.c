#include "common.h"
#include "mmi.h"

typedef struct {
    s32 offset;
    u32 size;
    s32 id, flags;
    s128 reserved, min, max;
} Part;

typedef struct {
    s128 position, texture;
} Corner;

/* A packet in a list that is sorted by depth. */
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
    s128 values[1];
} Triangles;

typedef struct {
    s128 unk0;
    Link link;
} Entry;

#define VU0_DATA 0x11004000
#define PHYSICAL(p) (((u32) (p) << 4) >> 4)
#define UNCACHED(p) (PHYSICAL(p) | 0x20000000)

Entry *depth_list_get(s32);
s32 texture_offset_of(s32);
s128 depth_list_texture(s32);
Triangles *frame_memory_begin(void);
void frame_memory_end(Triangles *);

static inline s64 texture_offset(s64 offset) {
    s128 v;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(offset));
    __asm__ volatile("vitof12.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(v));
    return low_long(v);
}

static inline s32 vu0_wait(void) {
    s32 r = 0;

    __asm__ volatile("qmfc2.i $0,$vf0");
    __asm__ volatile("cfc2.i %0,$15" : "+r"(r));
    return r;
}

static inline s128 bytes_to_halves(s128 v) {
    s128 r;

    __asm__ volatile("pextub %0,$0,%1" : "=r"(r) : "r"(v));
    return r;
}

static inline s128 halves_to_words(s128 v) {
    s128 r;

    __asm__ volatile("pextuh %0,$0,%1" : "=r"(r) : "r"(v));
    return r;
}

/* A whole quadword from one word. The compiler makes a zero of a 128-bit constant, so this was most likely inline assembly. */
static inline void quad_set_word(s128 *to, s32 word) {
    __asm__ volatile("sq %1,%0" : "=m"(*to) : "r"(word));
}

static inline void quad_set(s128 *to, s128 value) {
    __asm__ volatile("sq %1,%0" : "=m"(*to) : "r"(value));
}

/* matching device: the first two quadwords of a corner in one step. */
static inline void quad_set_two(s128 *to, s128 a, s128 b) {
    __asm__ volatile("sq %2,%0\n\tsq %3,%1" : "=m"(to[0]), "=m"(to[1]) : "r"(a), "r"(b));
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

/* Draws the triangles of a part that needs clipping. */
void func_00365F90(Part *part, Corner *corner) {
    u32 count = (part->size >> 1) / 3;
    Entry *list = depth_list_get(-1);
    s32 id = part->id;
    s32 flags = part->flags;
    u32 n;
    s32 unshifted;
    s64 offset;
    s128 texture;
    Triangles *packet;

    if (id != -1) {
        offset = texture_offset_of(id);
    } else {
        offset = 0;
    }
    offset = texture_offset(offset);
    texture = depth_list_texture(id);
    packet = frame_memory_begin();
    if (count != 0) {
        unshifted = flags & 2;
        n = count;
        do {
            s128 *to;
            s32 i, points, k;
            s32 *result;
            s128 *from, *out;

            k = 2;
            out = (s128 *) VU0_DATA;
            quad_set_word(out, 3);
            out = (s128 *) (VU0_DATA + 0x10);
            for (; k >= 0; k--) {
                s128 second = corner->texture;
                s128 color = bytes_to_halves(second);
                s128 first = corner->position;

                color = halves_to_words(color);

                if (unshifted) {
                    out[1] = second;
                } else {
                    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(offset));
                    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(second));
                    __asm__ volatile("vadd.xy $vf2,$vf2,$vf1");
                    __asm__ volatile("sqc2 $vf2,%0" : "=m"(out[1]));
                }
                quad_set(&out[0], first);
                quad_set(&out[2], color);
                corner++;
                out += 3;
            }
            __asm__ volatile("qmtc2 $0,$vf9");
            __asm__ volatile("sync");
            __asm__ volatile("vnop\n\tvcallms 0x0");
            if (unshifted) {
                __asm__ volatile("qmfc2.i $0,$vf0");
                __asm__ volatile("vnop\n\tvcallms 0x120");
            }
            if (vu0_wait()) {
                continue;
            }
            packet->texture = texture;
            packet->link.v = 0;
            {
                s32 far;

                result = (s32 *) (VU0_DATA + 0xC);
                far = *result;
                if (far > 0xFFFFFF) {
                    far = 0xFFFFFF;
                }
                packet->link.link.tag = 0x20000000;
                packet->link.link.depth = far;
            }
            __asm__ volatile("sync\n\tvnop\n\tvcallms 0x1B8");
            entry_add(list, (Entry *) packet);
            to = packet->values;
            __asm__ volatile("qmfc2.i $0,$vf0");
            {
                s32 busy = 0;

                __asm__ volatile("cfc2.i %0,$15" : "+r"(busy));
            }
            result = (s32 *) (VU0_DATA + 8);
            {
                s32 at = *result * 16;

                points = *(s32 *) (VU0_DATA + at);
                from = (s128 *) (VU0_DATA + 0x10);
                from = (s128 *) ((s32) from + at);
            }
            for (i = 0; i < points; i++) {
                s128 a = from[0];
                s128 b = from[1];
                s128 c = from[2];

                quad_set_two(to, a, b);
                quad_set(&to[2], c);
                from += 3;
                to += 3;
            }
            if (points == 0) {
                packet = (Triangles *) packet->gif;
            } else {
                s32 size = points * 3;

                packet->link.link.tag = (size + 1) | 0x20000000;
                packet->link.link.vif = (size + 1) | 0x50000000;
                packet->gif[1] = 0x512;
                packet->gif[0] = points | 0x302EC00000008000LL;
                packet = (Triangles *) &packet->values[size];
            }
        } while (--n != 0);
    }
    frame_memory_end(packet);
}
