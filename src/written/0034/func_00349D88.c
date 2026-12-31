#include "vu0_clip.h"
#include "vu0.h"

typedef int v16qi __attribute__((mode(V16QI)));
typedef int v8hi __attribute__((mode(V8HI)));
typedef int v4si __attribute__((mode(V4SI)));

/* A part of a model as model_send_parts passes it. The names are guesses. */
typedef struct {
    s32 offset;
    u16 unk4, unk6;
    s32 unk8;
    s32 texture;
    s32 flags;
    s32 count; /* triangles */
    s32 vertices;
    s32 unk1C;
} Part;

/* A corner that hangs on two bones: the last two halves of place are the bones, the first two their shares. */
typedef struct {
    s128 position;
    s128 normal;
    s128 extra;
} Vertex;

typedef struct {
    s16 corners[3];
    s16 unk6;
} Triangle;

/* A corner after the bones have moved it. */
typedef struct {
    s128 position, texture;
} Corner;

#define CORNERS ((Corner *) 0x70001000)

s64 texture_offset_of(s32);
s128 depth_list_texture(s32);

static inline s64 texture_offset(s64 offset) {
    s128 v;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(offset));
    __asm__ volatile("vitof12.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(v));
    return low_long(v);
}

/* Puts a packet at the front of the list for its depth. */
static inline void entry_push(Entry *list, Entry *packet) {
    Entry *entry = (Entry *) UNCACHED(packet);
    s32 i = entry->link.depth >> 12;
    Entry *at;
    u32 next;

    i = 0xFFE - i;
    if (i <= 0) {
        i = 1;
    } else if (i >= 0xFFF) {
        i = 0xFFE;
    }
    at = &list[i];
    next = at->link.next;
    at->link.next = PHYSICAL(entry);
    entry->link.next = PHYSICAL(next);
}

static inline void part_start(Triangles *packet, s128 texture, Entry *list) {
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
    entry_push(list, (Entry *) packet);
}

/* matching device: as a function, the address is made again for every corner. */
static inline Corner *corner_at(s32 i) {
    return &CORNERS[i];
}

/* The compiler has the "multimedia" instructions built in, on vectors of its own types. */
static inline s128 zero_wide(void) {
    return 0;
}

static inline v16qi unpack_bytes(v16qi a, v16qi b) {
    return __builtin_mips5900_pextub(a, b);
}

static inline v8hi unpack_halves(v8hi a, v8hi b) {
    return __builtin_mips5900_pextuh(a, b);
}

static inline s32 vu0_word(s32 offset) {
    return *(s32 *) (VU0_DATA + offset);
}

/* Moves the corners of a part with two bones each and draws its triangles with clipping. */
void func_00349D88(Part *part, Vertex *vertex) {
    Entry *list = depth_list_get(1);
    Triangle *triangle;
    s32 i, id, count;
    s64 offset;
    s128 texture;
    Triangles *packet;

    count = part->vertices;
    triangle = (Triangle *) &vertex[count];
    for (i = 0; i < count; i++) {
        Corner *corner = &CORNERS[i];
        s128 position = vertex->position;
        s128 normal = vertex->normal;
        s128 extra = vertex->extra;
        s128 color, wide;
        v16qi bytes = (v16qi) zero_wide();
        v8hi halves = (v8hi) zero_wide();

        __asm__ volatile("qmtc2 %0,$vf2" : : "r"(position));
        __asm__ volatile("qmtc2 %0,$vf1" : : "r"(normal));
        color = (s128) unpack_halves(halves, (v8hi) unpack_bytes(bytes, (v16qi) position));
        __asm__ volatile("qmtc2 %0,$vf3" : : "r"(color));
        color = (s128) __builtin_mips5900_psraw((v4si) __builtin_mips5900_pextlh((v8hi) extra, halves), 16);
        __asm__ volatile("qmtc2 %0,$vf4" : : "r"(color));
        __asm__ volatile("vmtir $vi2,$vf4z\n\tvmtir $vi3,$vf4w\n\tvitof12.xy $vf4,$vf4\n\tvcallms 0xD70\n\tqmfc2.i $0,$vf0");
        wide = (s128) unpack_halves((v8hi) extra, halves);
        if (part->flags & 2) {
            __asm__ volatile("vmove.xyz $vf1,$vf6");
        } else {
            extra = (s128) __builtin_mips5900_psraw((v4si) wide, 16);
            __asm__ volatile("qmtc2 %0,$vf1" : : "r"(extra));
            __asm__ volatile("vitof12.xyz $vf1,$vf1");
        }
        __asm__ volatile("sqc2 $vf2,%0" : "=m"(corner->position));
        __asm__ volatile("qmfc2 %0,$vf3" : "=r"(wide));
        wide = (s128) __builtin_mips5900_ppacb((v16qi) wide, bytes);
        wide = (s128) __builtin_mips5900_ppacb((v16qi) wide, bytes);
        __asm__ volatile("qmtc2 %0,$vf2" : : "r"(wide));
        __asm__ volatile("vmove.w $vf1,$vf2");
        __asm__ volatile("qmfc2 %0,$vf1" : "=r"(extra));
        corner->texture = extra;
        vertex++;
    }
    id = part->texture;
    texture = depth_list_texture(id);
    if (id >= 0) {
        offset = texture_offset_of(id);
    } else {
        offset = 0;
    }
    offset = texture_offset(offset);
    packet = frame_memory_begin();
    count = part->count;
    for (i = 0; i < count; i++) {
        s32 j;

        __asm__ volatile("vmtir $vi1,$vf0x\n\tqmtc2 %0,$vf1\n\tvsqi.xyzw $vf1,($vi1++)" : : "r"(3));
        __asm__ volatile("qmtc2 %0,$vf4" : : "r"(offset));
        for (j = 0; j < 3; j++) {
            Corner *from = corner_at(triangle[i].corners[j]);
            s128 position, second, color;
            v16qi zero = (v16qi) zero_wide();

            position = from->position;
            second = from->texture;
            color = (s128) unpack_bytes(zero, unpack_bytes(zero, (v16qi) second));
            __asm__ volatile("qmtc2 %0,$vf1" : : "r"(position));
            __asm__ volatile("qmtc2 %0,$vf2" : : "r"(second));
            __asm__ volatile("qmtc2 %0,$vf3" : : "r"(color));
            __asm__ volatile("vadd.xy $vf2,$vf2,$vf4\n\tvsqi.xyzw $vf1,($vi1++)\n\tvsqi.xyzw $vf2,($vi1++)\n\tvsqi.xyzw $vf3,($vi1++)");
        }
        if (!vu0_clip()) {
            Value *to, *from;
            s32 at, found, k;

            part_start(packet, texture, list);
            to = packet->values;
            vu0_join();
            vu0_status();
            at = vu0_word(8) * 16;
            found = VU0_VALUE(at)->w;
            from = VU0_VALUE(0x10);
            from = (Value *) ((s32) from + at);
            for (k = 0; k < found; k++) {
                s128 a = from[0].q;
                s128 b = from[1].q;
                s128 c = from[2].q;

                quad_set_two(to, a, b);
                quad_set(&to[2], c);
                from += 3;
                to += 3;
            }
            if (found == 0) {
                packet = (Triangles *) packet->gif;
            } else {
                triangles_set_size(packet, found * 3);
                packet->gif[1] = 0x512;
                packet->gif[0] = found | 0x302EC00000008000LL;
                packet = (Triangles *) &packet->values[found * 3];
            }
        }
    }
    frame_memory_end(packet);
}
